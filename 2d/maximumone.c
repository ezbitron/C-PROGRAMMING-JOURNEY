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
    int maxCount = 0;
    int maxIdx = -1;
     for (int i = 0; i < m; i++)
    {
        int count =0;
        for (int j = 0; j < n; j++)
        {
           if(arr[i][j]==1) count++;
        }
        if(maxCount<count){
            maxCount=count;
            maxIdx = i;
        }
    }

    printf("the row is %d and the number of 1s is %d",maxIdx,maxCount);

    return 0;
}