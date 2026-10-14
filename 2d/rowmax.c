#include <stdio.h>
#include <limits.h>
int main()
{
    int m;
    printf("Enter the number of rows : ");
    scanf("%d", &m);
    int n;
    printf("Enter the number of columns : ");
    scanf("%d", &n);

    int arr[m][n];
    printf("Please! Enter the Elements\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("at [%d][%d] : ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    int maxSum = INT_MIN;
    int rowMax = -1;
    for (int i = 0; i < m; i++)
    {
        int sum = 0;
        for (int j = 0; j < n; j++)
        {
            sum = sum + arr[i][j];
        }
        if (sum > maxSum)
        {
            maxSum = sum;
            rowMax = i;
        }
    }
    if (rowMax != -1)
    {
        printf("\nRow with the maximum sum is Row %d (Sum = %d)\n", rowMax, maxSum);
    }

    return 0;
}