/* from musl 1.2.6, src/string/strpbrk.c. MIT licence, see COPYRIGHT.musl */
#include <string.h>

char *strpbrk(const char *s, const char *b)
{
	s += strcspn(s, b);
	return *s ? (char *)s : 0;
}
