#include<stdio.h>
#include<string.h>

int main(){
    char str[] = "Hariom";
    printf("%s\n",str);
    for(int i = 5; i>=3;i--){
        str[i+1] = str[i];
    }
    str[3] = 'i';
    printf("%s\n",str);
    return 0;
}