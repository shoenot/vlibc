/* from musl 1.2.6, src/ctype/iswcntrl.c. MIT licence, see COPYRIGHT.musl 
 * modified: removed the locale (_l) variants */
#include <wctype.h>

int iswcntrl(wint_t wc)
{
	return (unsigned)wc < 32
	    || (unsigned)(wc-0x7f) < 33
	    || (unsigned)(wc-0x2028) < 2
	    || (unsigned)(wc-0xfff9) < 3;
}
