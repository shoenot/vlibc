/* from musl 1.2.6, src/string/strcspn.c. MIT licence, see COPYRIGHT.musl */
#include <string.h>

char *strncat(char *restrict d, const char *restrict s, size_t n)
{
	char *a = d;
	d += strlen(d);
	while (n && *s) n--, *d++ = *s++;
	*d++ = 0;
	return a;
}
