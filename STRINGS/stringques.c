#include<stdio.h>
#include<string.h>

int main(){
    // char s1[] = "Physics Wallah";
    // char* s2 = s1;
    // // Let's change in s1.             // Shallow Copy
    // s1[0] = 'M';
    // printf("%s",s2);


    // How Deep Copy Works

    char s1[] = "Physics Wallah";
    char s2[] = "Physics Wallah";

    s2[0] = 'M';
    printf("%s\n",s1);
    printf("%s",s2);
    return 0;
}