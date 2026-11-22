#include<stdio.h>
#include<string.h>
int main(){
    // char str[] = "I am Beast";
    //  printf("%s",str);
    //  puts(str);
    // puts("Hello Everyone");

    char str[40];
   // scanf("%s",str); // only the first word will be considered
   scanf("%[^\n]s",str); // entire sentence can be input alternative
   // printf("your input was : %s",str);

//    gets(str);
   puts(str);
    return 0;
}