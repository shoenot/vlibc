/* from musl 1.2.6, src/ctype/iswlower.c. MIT licence, see COPYRIGHT.musl 
 * modified: removed the locale (_l) variants */
#include <wctype.h>

int iswlower(wint_t wc)
{
	return towupper(wc) != wc;
}
