#include <stdio.h>
#include<string.h>

int main()
{
    struct book
    {
        char name[45];
        float price;
        int noOfPages;
    } a, b, c;

    a.noOfPages = 100;
    a.price = 411.5;
    // a.name = "Love me!"; // This is not how initialization can be done.
    strcpy(a.name,"Love me!");


    printf("%d\n",a.noOfPages);
    printf("%f\n",a.price);
    printf("%s\n",a.name);
    return 0;
}