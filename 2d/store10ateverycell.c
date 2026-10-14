#include <stdio.h>
int main()
{
    int r;
    printf("Enter number of rows : ");
    scanf("%d", &r);
    int c;
    printf("Enter number of columns : ");
    scanf("%d", &c);

    int arr[r][c];

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            arr[i][j] = 10;
        }
    }
   
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}