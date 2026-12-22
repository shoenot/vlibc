/* from musl 1.2.6, src/string/strchr.c. MIT licence, see COPYRIGHT.musl */
#include <string.h>

char *strchr(const char *s, int c)
{
	char *r = __strchrnul(s, c);
	return *(unsigned char *)r == (unsigned char)c ? r : 0;
}
