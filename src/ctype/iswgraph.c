/* from musl 1.2.6, src/ctype/iswgraph.c. MIT licence, see COPYRIGHT.musl 
 * modified: removed the locale (_l) variants */
#include <wctype.h>

int iswgraph(wint_t wc)
{
	/* ISO C defines this function as: */
	return !iswspace(wc) && iswprint(wc);
}
