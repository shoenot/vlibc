/* from musl 1.2.6, src/stdlib/abs.c. MIT licence, see COPYRIGHT.musl */
#include <stdlib.h>

lldiv_t lldiv(long long num, long long den)
{
	return (lldiv_t){ num/den, num%den };
}
