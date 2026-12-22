/* from musl 1.2.6, src/ctype/iswblank.c. MIT licence, see COPYRIGHT.musl 
 * modified: removed the locale (_l) variants */
#include <wctype.h>
#include <ctype.h>

int iswblank(wint_t wc)
{
	return isblank(wc);
}
