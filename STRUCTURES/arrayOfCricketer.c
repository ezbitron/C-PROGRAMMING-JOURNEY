#include <stdio.h>
#include <string.h>

typedef struct stats {
    char name[45];
    int age;
    int noOfTestMatches;
    float average;
} stats;

int main() {

    stats arr[3];

    for (int i = 0; i < 3; i++) {

        printf("\nEnter the name of Cricketer %d: ", i + 1);
        scanf(" %44[^\n]", arr[i].name);

        printf("Enter the age of Cricketer %d: ", i + 1);
        scanf("%d", &arr[i].age);

        printf("Enter the Number of Test Matches of Cricketer %d: ", i + 1);
        scanf("%d", &arr[i].noOfTestMatches);

        printf("Enter the average of Cricketer %d: ", i + 1);
        scanf("%f", &arr[i].average);
    }

    printf("\n----- Cricketer Details -----\n");

    for (int i = 0; i < 3; i++) {
        printf("\nCricketer %d\n", i + 1);
        printf("Name: %s\n", arr[i].name);
        printf("Age: %d\n", arr[i].age);
        printf("Test Matches: %d\n", arr[i].noOfTestMatches);
        printf("Average: %.2f\n", arr[i].average);
    }

    return 0;
}