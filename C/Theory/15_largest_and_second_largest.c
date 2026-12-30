#include <stdio.h>

int main (){
  int n = 5;
  scanf("%d",&n);
  int arr[n];
  for (int i = 0; i < n; i++){
      scanf("%d",&arr[i]);
  }

  int largest = 0;
  int second_largest = 0;
  int comp = 0;

  for (int i = 0;i<n;i++){
    comp++;
    if (arr[i]>largest){
      second_largest = largest;
      largest = arr[i];
    }
    else {
      if (arr[i]<largest && second_largest < arr[i]){
        second_largest = arr[i];
      }
    }
    comp++;
  }
  printf("Second %d\n",second_largest);
  printf("Comparisons %d\n", comp);
}