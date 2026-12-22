/* from musl 1.2.6, src/ctype/iswdigit.c. MIT licence, see COPYRIGHT.musl 
 * modified: removed the locale (_l) variants */
#include <wctype.h>

#undef iswdigit

int iswdigit(wint_t wc)
{
	return (unsigned)wc-'0' < 10;
}
