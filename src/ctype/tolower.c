/* from musl 1.2.6, src/ctype/tolower.c. MIT licence, see COPYRIGHT.musl 
 * modified: removed the locale (_l) variants */
#include <ctype.h>

int tolower(int c)
{
	if (isupper(c)) return c | 32;
	return c;
}
