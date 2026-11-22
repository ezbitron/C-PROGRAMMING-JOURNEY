#include<stdio.h>
#include<string.h>

int main(){
    // char str[] = "College Life";
    // char* ptr = str; // pointer now points to str[0]
    // printf("%p\n",str);
    // printf("%p",ptr);

    // int i = 0;
    // while(*ptr!='\0'){
    //     printf("%c",*ptr);
    //     ptr++;
    //     i++;
    // }

    char* ptr = "Hariom Nagar";
   // ptr[0] = "Q"; this method is read only behavior no change can be done
    printf("%s",ptr);
    
    return 0;
}