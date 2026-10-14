#include <stdio.h>
int main()
{
    int r;
    printf("Enter the number of Rows : ");
    scanf("%d", &r);
    int c;
    printf("Enter the number of Columns : ");
    scanf("%d", &c);

    int arr[r][c]; // r*c total elements

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("Enter the Element at [%d][%d] : ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    int sum = 0;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            sum += arr[i][j];
        }
    }
    printf("%d", sum);

    return 0;
}