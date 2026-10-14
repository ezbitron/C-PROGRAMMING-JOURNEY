#include <stdio.h>

int main()
{
    int r;
    printf("Enter the number of Rows: ");
    scanf("%d", &r);

    int c;
    printf("Enter the number of Columns: ");
    scanf("%d", &c);

    int arr[r][c];

    // Input matrix elements
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("Enter the Element at [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    // Column-wise wave print
    for (int j = 0; j < c; j++)
    {
        if (j % 2 == 0)
        {
            // Even column: Bottom to top
            for (int i = r - 1; i >= 0; i--)
            {
                printf("%d ", arr[i][j]);
            }
        }
        else
        {
            // Odd column: Top to bottom
            for (int i = 0; i < r; i++)
            {
                printf("%d ", arr[i][j]);
            }
        }
        printf("\n");
    }

    return 0;
}