#include<stdio.h>
// typedef float realNumber;
int main(){
    // realNumber y = 3.1415;
    // printf("%.6f",y);

    typedef struct Person {
        int age;
        char name[45];
    } Person ;

    Person a;
    a.age = 34;
    printf("%d",a.age);
}