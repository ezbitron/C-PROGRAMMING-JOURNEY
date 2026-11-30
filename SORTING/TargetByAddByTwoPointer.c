#include <stdio.h>

int main()
{
    int target = 8;
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    int i = 0;
    int j = n - 1;
    while (i < j)
    {
        if ((arr[i] + arr[j]) == target)
        {
            printf("(%d-%d)\n", arr[i], arr[j]);
            // break; // this break prints only one pair
            i++;
            j--;
          
        }
        else if ((arr[i] + arr[j]) > target)
        {
            j--;
        }
        else if((arr[i] + arr[j]) < target)
        {
            i++;
        }
    }
    return 0;
}