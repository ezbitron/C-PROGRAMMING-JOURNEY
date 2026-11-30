#include <stdio.h>

int main()
{
    int k = 8;
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int n = sizeof(arr) / sizeof(arr[0]);
    int count = 0;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if ((arr[i] + arr[j]) == k)
            {
                count++;
                printf("(%d-%d)\n",arr[i],arr[j]);
            }
        }
    }
    printf("%d",count);

    return 0;
}