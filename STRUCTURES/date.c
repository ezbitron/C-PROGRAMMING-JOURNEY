#include <stdio.h>
#include <string.h>
#include <stdbool.h>
int main()
{
    typedef struct date
    {
        int day;
        int month;
        int year;
    } date;

    date a, b;
    a.day = 19;
    a.month = 2;
    a.year = 2023;

    b.day = 19;
    b.month = 2;
    b.year = 2023;
    // bool flag = true;
    // if (a.day != b.day)
    //     flag = false;
    // if (a.month != b.month)
    //     flag = false;
    // if (a.year != b.year)
    //     flag = false;

    // if (flag == true)
    //     printf("The Dates Are Same!");
    // else
    //     printf("The Dates are Different!");

    date c;
    c = a;
     bool flag = true;
    if (a.day != c.day)
        flag = false;
    if (a.month != c.month)
        flag = false;
    if (a.year != c.year)
        flag = false;

    if (flag == true)
        printf("The Dates Are Same!");
    else
        printf("The Dates are Different!");

    return 0;
}