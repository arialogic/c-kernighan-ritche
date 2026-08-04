#include <stdio.h>

int getint(int *);

#define SIZE  10

/* usecase: getint by pointer */
int main()
{
    int i, n, array[SIZE];

    for (n = 0; n < SIZE && getint(array+n) != EOF; n++)
        ;
        
    for (i = 0; i < n; i++)
        printf("%d ", *(array+i));
    printf("\n");
}
