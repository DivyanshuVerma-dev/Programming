#include <stdio.h>

void rankAlerts(int id[], int sev[], int n) {
    int i, j, temp;
    int swaps = 0, moved = 0;
    int original[20];
    for (i = 0; i < n; i++) {
        original[i] = id[i];
    }
    for (i = 0; i < n - 1; i++) {
        printf("Pass %d:\n", i + 1);
        for (j = 0; j < n - i - 1; j++) {
            if (sev[j] < sev[j + 1] ||
               (sev[j] == sev[j + 1] && id[j] > id[j + 1])) {
                temp = sev[j];
                sev[j] = sev[j + 1];
                sev[j + 1] = temp;
                temp = id[j];
                id[j] = id[j + 1];
                id[j + 1] = temp;
                swaps++;
            }
        }
        for (j = 0; j < n; j++) {
            printf("%d:%d", id[j], sev[j]);
            if (j < n - 1)
                printf(" ");
        }
        printf("\n");
    }
    for (i = 0; i < n; i++) {
        if (id[i] != original[i]) {
            moved++;
        }
    }
    printf("Total swaps: %d\n", swaps);
    printf("Alerts moved: %d\n", moved);
}

int main() {
    int n, i;
    int id[20], sev[20];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &id[i]);
    }
    for (i = 0; i < n; i++) {
        scanf("%d", &sev[i]);
    }
    rankAlerts(id, sev, n);
    return 0;
}
// Sample Input
// 5
// 101 102 103 104 105
// 3 7 3 9 7
// Sample Output
// Pass 1:
// 102:7 101:3 104:9 105:7 103:3
// Pass 2:
// 102:7 104:9 105:7 101:3 103:3
// Pass 3:
// 104:9 102:7 105:7 101:3 103:3
// Pass 4:
// 104:9 102:7 105:7 101:3 103:3
// Total swaps: 6
// Alerts moved: 4