/* from musl 1.2.6, src/string/strrchr.c. MIT licence, see COPYRIGHT.musl */
#include <string.h>

char *strrchr(const char *s, int c)
{
	return __memrchr(s, c, strlen(s) + 1);
}
