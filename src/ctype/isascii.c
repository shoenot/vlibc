/* from musl 1.2.6, src/ctype/isascii.c. MIT licence, see COPYRIGHT.musl 
 * modified: removed the locale (_l) variants */
#include <ctype.h>
#undef isascii

int isascii(int c)
{
	return !(c&~0x7f);
}
