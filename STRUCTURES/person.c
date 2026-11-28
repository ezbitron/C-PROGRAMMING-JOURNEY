#include<stdio.h>
#include<string.h>

int main(){
    struct Person
    {
        char name[45];
        float salary;
        int age;
    };
    
    struct Person a;
    a.salary = 700000;
    a.age = 23;
    strcpy(a.name,"Hariom Nagar");

    struct Person b;
    strcpy(b.name,"Harry");
    b.salary = 500000;
    b.age = 24;
    
    printf("%s\n",a.name);
    printf("%d\n",b.age);


    return 0;
}