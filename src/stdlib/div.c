/* from musl 1.2.6, src/stdlib/abs.c. MIT licence, see COPYRIGHT.musl */
#include <stdlib.h>

div_t div(int num, int den)
{
	return (div_t){ num/den, num%den };
}
