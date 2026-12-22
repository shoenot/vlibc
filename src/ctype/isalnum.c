/* from musl 1.2.6, src/ctype/isalnum.c. MIT licence, see COPYRIGHT.musl 
 * modified: removed the locale (_l) variants */
#include <ctype.h>

int isalnum(int c)
{
	return isalpha(c) || isdigit(c);
}
