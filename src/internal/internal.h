#ifndef _VLIBC_INTERNAL_H
#define _VLIBC_INTERNAL_H

#include <stddef.h>

#define hidden __attribute__((__visibility__("hidden")))
#define weak_alias(old, new) extern __typeof(old) new __attribute__((__weak__, __alias__(#old)))

hidden char *__strchrnul(const char *s, int c);
hidden void *__memrchr(const void *s, int c, size_t n);
hidden char *__stpcpy(char *restrict dst, const char *restrict src);
hidden char *__stpncpy(char *restrict dst, const char *restrict src, size_t n);
hidden void __qsort_r(void *base, size_t n, size_t size, int (*compare)(const void *, const void *, void *), void *arg);

#endif
