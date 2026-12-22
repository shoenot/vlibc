/* from musl 1.2.6, src/string/strcat.c. MIT licence, see COPYRIGHT.musl */
#include <string.h>

char *strcat(char *restrict dest, const char *restrict src)
{
	strcpy(dest + strlen(dest), src);
	return dest;
}
