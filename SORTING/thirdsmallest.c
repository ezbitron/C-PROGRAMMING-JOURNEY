#include <stdio.h>
#include <limits.h>

int main()
{
    int arr[] = {7, 4, 5, 9, 8, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 3; // Find the 3rd smallest element

    if (k < 1 || k > n) {
        printf("Invalid value of k\n");
        return 1;
    }

    // Partial selection sort: run only k passes
    for (int i = 0; i < k; i++) 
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
        // Swap the min and first element of unsorted part
        int temp = arr[minindex];
        arr[minindex] = arr[i];
        arr[i] = temp;
    }

    printf("The %dth smallest element is: %d\n", k, arr[k - 1]);
    return 0;
}
