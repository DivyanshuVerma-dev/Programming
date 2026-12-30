#include <stdio.h>
void mergeArr(int arr[], int st, int mid, int end) {
    int i = st;
    int j = mid + 1;
    int k = 0;
    int newArr[100];
    while (i <= mid && j <= end) {
        if (arr[i] <= arr[j]) {
            newArr[k++] = arr[i++];
        }
        else {
            newArr[k++] = arr[j++];
        }
    }
    while (i <= mid) {
        newArr[k++] = arr[i++];
    }
    while (j <= end) {
        newArr[k++] = arr[j++];
    }
    for (i = st, k = 0; i <= end; i++, k++) {
        arr[i] = newArr[k];
    }
}
void mergeSort(int arr[], int st, int end) {
    if (st >= end) {
        return;
    }
    int mid = (st + end) / 2;
    mergeSort(arr, st, mid);
    mergeSort(arr, mid + 1, end);
    mergeArr(arr, st, mid, end);
}
int main() {
    int arr[] = {8, 7, 6, 3, 1, 2};
    int n = 6;
    mergeSort(arr, 0, n - 1);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}