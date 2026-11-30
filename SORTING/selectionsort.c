#include <stdio.h>
#include <limits.h>
int main()
{
    int arr[] = {7, 4, 5, 9, 8, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    // selection sort
    for (int i = 0; i < n - 1; i++) // n-1 passes
    {
        int min = INT_MAX;
        int minindex = -1;
        for (int j = i; j <= n - 1; j++)
        {
            if (min > arr[j])
            {
                min = arr[j];
                minindex = j;
            }
        }
        // swap the min and first element of unsorted part
        // swap minindex and i;
        int temp = arr[minindex];
        arr[minindex] = arr[i];
        arr[i] = temp;
    }
    printf("\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}