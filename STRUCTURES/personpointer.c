#include <stdio.h>
#include <string.h>
#include <stdbool.h>

typedef struct person
{
    int age;
    float weight;
} person;

int main()
{
    person a;
    person* x = &a;
    a.age = 12;
    printf("%d\n",a.age);
    (*x).age = 15; // initialize or modify
    printf("%d",a.age);
    
    // a.weight = 48.6;
    

   
}