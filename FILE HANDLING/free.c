#include <stdio.h>
#include <stdlib.h>
int main()
{
    int * ptr = (int*) calloc(10,4);
    int * p = ptr; // starting pe set kar diya
    ptr--;
    free(p);
    return 0;
}