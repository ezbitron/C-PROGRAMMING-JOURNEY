#include <stdio.h>

int main() {
    // Example sorted array where the last two elements are the same
    int arr[] = {1, 2, 3, 5, 5};
    int n = sizeof(arr) / sizeof(arr);

    // 1. Convert sorted array into the first minimum number
    long long min1 = 0;
    for (int i = 0; i < n; i++) {
        min1 = min1 * 10 + arr[i];
    }

    // 2. Find the first pair from the right that are not equal and swap them
    int swapped = 0;
    for (int i = n - 2; i >= 0; i--) {
        if (arr[i] != arr[i + 1]) {
            int temp = arr[i];
            arr[i] = arr[i + 1];
            arr[i + 1] = temp;
            swapped = 1;
            break;
        }
    }

    // 3. Convert modified array into the second minimum number
    long long min2 = 0;
    for (int i = 0; i < n; i++) {
        min2 = min2 * 10 + arr[i];
    }

    printf("Min number: %lld\n", min1);
    printf("Second min number: %lld\n", min2);
    printf("Sum: %lld\n", min1 + min2);

    return 0;
}
