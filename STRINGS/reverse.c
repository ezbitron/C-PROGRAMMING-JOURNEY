#include<stdio.h>
#include<string.h>
int main(){
    char str[4];
    puts("Enter a String : ");
    scanf("%[^\n]s",str);

    // size
    int size = 0;
    int k = 0;
    while(str[k]!='\0'){
        size++;
        k++;
    }
    for(int i = 0,j = size-1;i<j;i++,j--){
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
    puts("The reverse String is : ");
    puts(str);
   
   

   
    
    return 0;
}