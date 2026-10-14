#include <stdio.h>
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
    int sum = 0;

    for (int i = 0; i < (m - 1); i++)
    {
        for (int j = 1; j < n; j++)
        {
            sum += arr[i][j];
        }
    }
    printf("%d ", sum);

    return 0;
}