#include <stdio.h>
#include<limits.h>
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
    int max = INT_MIN;
    int maxrow=0;
    int maxcol=0;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if(max<arr[i][j]){
                max = arr[i][j];
                maxrow=i;
                maxcol=j;
            }
        }
    }
    printf("[%d] [%d] : %d",maxrow,maxcol, max);

    return 0;
}