/* from musl 1.2.6, src/ctype/isblank.c. MIT licence, see COPYRIGHT.musl 
 * modified: removed the locale (_l) variants */
#include <ctype.h>

int isblank(int c)
{
	return (c == ' ' || c == '\t');
}
