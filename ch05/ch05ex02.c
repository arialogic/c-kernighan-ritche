#include <stdio.h>
#include <ctype.h>
#include <math.h>
#include "head5.h"

/* getint: get next float from input into *pn */
int getfloat(float *pn)
{
    int c, sign;

    while (isspace(c = getch()))     /* skip white space */
        ;
    if (!isdigit(c) && c != EOF && c != '+' && c != '-' && c!='.') {
        ungetch(c);      /* It's not a number */
        return 0;
    }
    
    sign = (c == '-') ? -1 : 1;
    
    if (c == '-' || c == '+')
        if(!isdigit(c = getch())) {
            ungetch(c);
            ungetch(sign == 1 ? '+' : '-');
            return 0;
        }
            
    for (*pn = 0; isdigit(c); c = getch())
        *pn = 10 * *pn + (c - '0');
        
    if (c == '.') {
        int i;
        for (i = 1; isdigit(c = getch()); i++)
            *pn += (c - '0') / pow(10,i);
    }
    *pn *= sign;
    if (c != EOF)
        ungetch(c);
    return c;
}

//NOTE: The getfloat should return an integer like getint()
