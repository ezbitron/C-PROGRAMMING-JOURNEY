#include<stdio.h>
#include<string.h>

int main(){
    typedef struct stats {
        char name[45];
        int age;
        int noOfTestMatches;
        float runsInEachTestMatch;
    } stats;

    stats arr[20];
    strcpy(arr[0].name,"Ravi");
    arr[0].age = 38;
    arr[0].noOfTestMatches = 200;
    arr[0].runsInEachTestMatch = 65;


    strcpy(arr[1].name,"Ravi");
    arr[1].age = 38;
    arr[1].noOfTestMatches = 200;
    arr[1].runsInEachTestMatch = 65;


    strcpy(arr[2].name,"Ravi");
    arr[2].age = 38;
    arr[2].noOfTestMatches = 200;
    arr[2].runsInEachTestMatch = 65;


    strcpy(arr[3].name,"Ravi");
    arr[3].age = 38;
    arr[3].noOfTestMatches = 200;
    arr[3].runsInEachTestMatch = 65;


    strcpy(arr[4].name,"Ravi");
    arr[4].age = 38;
    arr[4].noOfTestMatches = 200;
    arr[4].runsInEachTestMatch = 65;

    for(int i = 0; i<5;i++){
        printf("%s\n",arr[i].name);
        printf("%d\n",arr[i].age);
        printf("%d\n",arr[i].noOfTestMatches);
        printf("%f\n",arr[i].runsInEachTestMatch);
        printf("\n");
    }
    return 0;
}