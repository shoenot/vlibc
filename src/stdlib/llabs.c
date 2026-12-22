/* from musl 1.2.6, src/stdlib/abs.c. MIT licence, see COPYRIGHT.musl */
#include <stdlib.h>

long long llabs(long long a)
{
	return a>0 ? a : -a;
}
