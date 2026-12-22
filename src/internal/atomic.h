#ifndef _VLIBC_ATOMIC_H
#define _VLIBC_ATOMIC_H

// necessary for musl's qsort
static inline int a_ctz_l(unsigned long x) { return __builtin_ctzl(x); }

#endif
