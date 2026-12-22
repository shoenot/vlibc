/* from musl 1.2.6, src/ctype/isspace.c. MIT licence, see COPYRIGHT.musl 
 * modified: removed the locale (_l) variants */
#include <ctype.h>
#undef isspace

int isspace(int c)
{
	return c == ' ' || (unsigned)c-'\t' < 5;
}
