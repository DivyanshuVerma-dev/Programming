
#include <stdio.h>

int main() {
    // Two sorted arrays
    int arr1[] = {2, 3, 4};
    int arr2[] = {3, 4, 5};

    int n = 3;
    int m = 3;

    // Array to store the merged sorted result
    int newArr[n + m];

    int i = 0, j = 0, k = 0;

    // Compare elements of both arrays
    while (i < n && j < m) {
        if (arr1[i] < arr2[j]) {
            newArr[k] = arr1[i];
            i++;
        }
        else {
            newArr[k] = arr2[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of arr1
    while (i < n) {
        newArr[k] = arr1[i];
        i++;
        k++;
    }

    // Copy remaining elements of arr2
    while (j < m) {
        newArr[k] = arr2[j];
        j++;
        k++;
    }

    // Print the merged sorted array
    printf("The sorted list is: ");

    for (int x = 0; x < n + m; x++) {
        printf("%d ", newArr[x]);
    }

    printf("\n");

    return 0;
}
