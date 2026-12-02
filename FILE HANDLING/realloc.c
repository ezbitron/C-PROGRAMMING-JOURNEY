#include<stdio.h>
#include<stdlib.h>
int main(){
    int* ptr = (int*) malloc(10*4);
    printf("%p\n",ptr); // 00CF1710
    ptr = realloc(ptr,2000*4); 
    printf("%p\n",ptr); // 00BA0048
    return 0;
}