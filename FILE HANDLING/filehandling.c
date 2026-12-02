#include<stdio.h>
int main(){
    // FILE* ptr = fopen("me.txt","r");
    // char str[30];
    // while(fgets(str,30,ptr)!=NULL)
    // printf("%s",str);

    // creating a file
    FILE* ptr = fopen("you.txt","w");
    char str[] = "I am God of Coding";
    fputs(str,ptr);
    fclose(ptr);
    return 0;
}