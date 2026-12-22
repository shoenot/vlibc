use std::env;
use std::fs;
use std::path::{Path, PathBuf};
use std::process::Command;

const SOURCE_DIRS: &[&str] = &["string", "ctype", "stdlib"];

/// flags every C object built for Vespertine shares
const COMMON: &[&str] = &[
    "--target=x86_64-unknown-none-elf",
    "-std=c11",
    "-O2",
    "-ffreestanding",
    "-nostdlibinc",
    "-fno-stack-protector",
    "-fno-pic",
    "-ffunction-sections",
    "-fdata-sections",
];
/// the kernel: soft-float, no red zone, linked in the top 2 GiB
const KERNEL: &[&str] = &["-mgeneral-regs-only", "-mno-red-zone", "-mcmodel=kernel"];
/// native userland: the SysV ABI with SSE, linked in the low 2 GiB
const USERLAND: &[&str] = &["-mcmodel=small"];

fn run(mut command: Command) {
    let status = command.status().unwrap_or_else(|error| panic!("running {command:?}: {error}"));
    assert!(status.success(), "{command:?} failed with {status}");
}

fn sources(src: &Path) -> Vec<PathBuf> {
    let mut sources = Vec::new();
    for dir in SOURCE_DIRS {
        for entry in fs::read_dir(src.join(dir)).expect("listing vlibc's sources") {
            let path = entry.expect("listing vlibc's sources").path();
            if path.extension().is_some_and(|extension| extension == "c") {
                sources.push(path);
            }
        }
    }
    sources.sort();
    sources
}

fn main() {
    let manifest = PathBuf::from(env::var_os("CARGO_MANIFEST_DIR").expect("cargo sets CARGO_MANIFEST_DIR"));
    let out = PathBuf::from(env::var_os("OUT_DIR").expect("cargo sets OUT_DIR"));
    let src = manifest.join("src");
    let include = manifest.join("include");
    let internal = src.join("internal");

    let target = env::var("TARGET").expect("cargo sets TARGET");
    let flags: Vec<&str> = COMMON
        .iter()
        .chain(match target.as_str() {
            "x86_64-unknown-none" => KERNEL,
            "x86_64-unknown-vespertine" => USERLAND,
            other => panic!("vlibc has no C flags for target {other}"),
        })
        .copied()
        .collect();

    let mut objects = Vec::new();
    for source in sources(&src) {
        let object = out.join(source.file_name().expect("a source has a name")).with_extension("o");
        let mut clang = Command::new("clang");
        clang
            .args(&flags)
            // musl's own build doesn't use -Wextra, and qsort.c and strstr.c compare signed and unsigned lengths
            .args(["-Wall", "-Wextra", "-Wno-sign-compare"])
            .arg("-I")
            .arg(&include)
            .arg("-I")
            .arg(&internal)
            .arg("-include")
            .arg(internal.join("internal.h"))
            .arg("-c")
            .arg(&source)
            .arg("-o")
            .arg(&object);
        run(clang);
        objects.push(object);
    }

    let archive = out.join("libvlibc.a");
    let _ = fs::remove_file(&archive);
    let mut ar = Command::new("llvm-ar");
    ar.arg("crs").arg(&archive).args(&objects);
    run(ar);

    println!("cargo::rustc-link-search=native={}", out.display());
    println!("cargo::rustc-link-lib=static=vlibc");
    println!("cargo::metadata=include={}", include.display());
    println!("cargo::metadata=cflags={}", flags.join(" "));
    println!("cargo::rerun-if-changed=include");
    println!("cargo::rerun-if-changed=src");
}
