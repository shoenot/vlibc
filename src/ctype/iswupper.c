/* from musl 1.2.6, src/ctype/iswupper.c. MIT licence, see COPYRIGHT.musl 
 * modified: removed the locale (_l) variants */
#include <wctype.h>

int iswupper(wint_t wc)
{
	return towlower(wc) != wc;
}
