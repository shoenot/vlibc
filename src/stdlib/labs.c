/* from musl 1.2.6, src/stdlib/abs.c. MIT licence, see COPYRIGHT.musl */
#include <stdlib.h>

long labs(long a)
{
	return a>0 ? a : -a;
}
