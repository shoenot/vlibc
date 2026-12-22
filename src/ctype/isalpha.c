/* from musl 1.2.6, src/ctype/isalpha.c. MIT licence, see COPYRIGHT.musl 
 * modified: removed the locale (_l) variants */
#include <ctype.h>
#undef isalpha

int isalpha(int c)
{
	return ((unsigned)c|32)-'a' < 26;
}
