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
    int brr[c][r];
    printf("\nThe elements that you entered after transpose are : \n");
    for (int i = 0; i < c; i++)
    {
        for (int j = 0; j < r; j++)
        {
            // printf("%d ", arr[j][i]);
            brr[i][j] = arr[j][i];
        }
        printf("\n");
    }
    // printing brr
    for (int i = 0; i < c; i++)
    {
        for (int j = 0; j < r; j++)
        {
            printf("%d ", brr[i][j]);
        }
        printf("\n");
    }

    return 0;
}