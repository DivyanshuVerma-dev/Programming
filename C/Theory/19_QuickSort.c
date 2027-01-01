#include <stdio.h>

int reaarrange(int arr[], int st, int end) {
    int p = arr[end];
    int idx = st - 1;
    for (int i = st; i < end; i++) {
        if (arr[i] < p) {
            idx++;
            int temp = arr[i];
            arr[i] = arr[idx];
            arr[idx] = temp;
        }
    }
    idx++;
    int temp = arr[end];
    arr[end] = arr[idx];
    arr[idx] = temp;
    return idx;
}

void quickSort(int arr[], int st, int end) {
    if (st >= end) {
        return;
    }
    int mid = reaarrange(arr, st, end);
    quickSort(arr, st, mid - 1);
    quickSort(arr, mid + 1, end);
}

int main() {
    int arr[] = {8, 4, 2, 7, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    quickSort(arr, 0, n - 1);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}