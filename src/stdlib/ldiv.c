/* from musl 1.2.6, src/stdlib/abs.c. MIT licence, see COPYRIGHT.musl */
#include <stdlib.h>

ldiv_t ldiv(long num, long den)
{
	return (ldiv_t){ num/den, num%den };
}
