#include <stdio.h>
#include "head5.h"

#define SIZE  10

/* usecase: getfloat by pointer */
int main()
{
    int i, n;
    float array[SIZE];

    for (n = 0; n < SIZE && getfloat(array+n) > 0; n++)
        ;
        
    for (i = 0; i < n; i++)
        printf("%f ", *(array+i));
    printf("\n");
}
