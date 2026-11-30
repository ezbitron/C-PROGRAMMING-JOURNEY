#include <stdio.h>

int main()
{
    int arr[] = {6, 1, 2, 3, 2, 5, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    int found = 0;

    for (int i = 0; i < n - 1 && !found; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("The Duplicate Number Is : %d\n", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("No duplicate found\n");

    return 0;
}