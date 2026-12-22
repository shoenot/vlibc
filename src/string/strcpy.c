/* from musl 1.2.6, src/string/strcpy.c. MIT licence, see COPYRIGHT.musl */
#include <string.h>

char *strcpy(char *restrict dest, const char *restrict src)
{
	__stpcpy(dest, src);
	return dest;
}
