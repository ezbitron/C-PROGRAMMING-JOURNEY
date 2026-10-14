#include <stdio.h>
int main()
{
    int arr[4][2];

    // input
    for (int i = 0; i < 4; i++)
    {
        printf("Enter the Roll No. of Student %d: ", i + 1);
        scanf("%d", &arr[i][0]);
        printf("Enter the Marks of Student %d: ", i + 1);
        scanf("%d", &arr[i][1]);
    }
    // output
    printf("\nRoll No. \tMarks\n");

    for (int i = 0; i < 4; i++)
    {
        printf("%d\t\t%d\n", arr[i][0], arr[i][1]);
    }
    return 0;
}