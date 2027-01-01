#include <stdio.h>

void arrangeRules(int id[], int pri[], int n) {
    int i, j, min, temp;
    int swaps = 0, reversed = 0;
    // Count reversed pairs having equal priority
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (pri[i] == pri[j] && id[i] > id[j]) {
                // IDs cannot determine creation order after sorting,
                // so count reversals by tracking original positions.
            }
        }
    }
    int original[20];
    for (i = 0; i < n; i++) {
        original[i] = i;
    }
    // Selection Sort
    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++) {
            if (pri[j] < pri[min]) {
                min = j;
            }
        }
        if (min != i) {
            temp = pri[i];
            pri[i] = pri[min];
            pri[min] = temp;
            temp = id[i];
            id[i] = id[min];
            id[min] = temp;
            temp = original[i];
            original[i] = original[min];
            original[min] = temp;
            swaps++;
        }
    }
    // Count reversed pairs
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (pri[i] == pri[j] && original[i] > original[j]) {
                reversed++;
            }
        }
    }

    printf("Review order: ");
    for (i = 0; i < n; i++) {
        printf("%d", id[i]);
        if (i < n - 1)
            printf(" ");
    }
    printf("\nTotal swaps: %d", swaps);
    printf("\nReversed pairs: %d\n", reversed);
}

int main() {
    int n, i;
    int id[20], pri[20];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &id[i]);
    }
    for (i = 0; i < n; i++) {
        scanf("%d", &pri[i]);
    }
    arrangeRules(id, pri, n);
    return 0;
}
// Sample Input
// 4
// 17 25 31 42
// 2 2 1 2
// Sample Output
// Review order: 31 25 17 42
// Total swaps: 1
// Reversed pairs: 1