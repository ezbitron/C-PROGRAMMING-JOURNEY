#include <stdio.h>

int main()
{
    int n;
    printf("Enter the size of the matrix: ");
    scanf("%d", &n);

    int arr[n][n];

    int minr = 0;
    int maxr = n - 1;
    int minc = 0;
    int maxc = n - 1;

    int count = 1;
    int tne = n * n;

    while (count <= tne)
    {
        // Fill the minimum row: left to right
        for (int j = minc; j <= maxc && count <= tne; j++)
        {
            arr[minr][j] = count++;
        }
        minr++;

        // Fill the maximum column: top to bottom
        for (int i = minr; i <= maxr && count <= tne; i++)
        {
            arr[i][maxc] = count++;
        }
        maxc--;

        // Fill the maximum row: right to left
        for (int j = maxc; j >= minc && count <= tne; j--)
        {
            arr[maxr][j] = count++;
        }
        maxr--;

        // Fill the minimum column: bottom to top
        for (int i = maxr; i >= minr && count <= tne; i--)
        {
            arr[i][minc] = count++;
        }
        minc++;
    }

    // Print the matrix
    printf("\nSpiral Matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}