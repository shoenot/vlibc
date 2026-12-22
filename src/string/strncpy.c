/* from musl 1.2.6, src/string/strncpy.c. MIT licence, see COPYRIGHT.musl */
#include <string.h>

char *strncpy(char *restrict d, const char *restrict s, size_t n)
{
	__stpncpy(d, s, n);
	return d;
}
