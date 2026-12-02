#include <stdio.h>  // #include is preprocessor directive
#include <math.h>   // stdio.h is header file .h means header file
#include <limits.h> // this header files are library which stores many functions
int main()
{
    // printf("Hello"); is the function of stdio.h header file
    float x = sqrt(2);
    printf("%.10f\n", x);
    float y = cbrt(10);
    printf("%.10f\n", y);
    int z = INT_MAX;
    printf("%d\n", z);
    int k = __INT_MAX__;
    printf("%d\n", k);
    long long m = 2147483648;
    printf("%lld\n", m);

    return 0;
}