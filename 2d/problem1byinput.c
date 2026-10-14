#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number of Students : ");
    scanf("%d", &n);

    int arr[n][4];

    // input
    for (int i = 0; i < n; i++)
    {
        printf("\nEnter Details of Students %d:\n", i + 1);

        printf("Roll Number : ");
        scanf("%d", &arr[i][0]);
        printf("Physics Marks : ");
        scanf("%d", &arr[i][1]);
        printf("Chemistry Marks : ");
        scanf("%d", &arr[i][2]);
        printf("Maths Marks : ");
        scanf("%d", &arr[i][3]);
    }
    // output
    printf("\nRoll No.\tPhysics\tChemistry\tMaths\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d\t\t%d\t%d\t\t%d\n",
               arr[i][0],
               arr[i][1],
               arr[i][2],
               arr[i][3]);
    }
    return 0;
}