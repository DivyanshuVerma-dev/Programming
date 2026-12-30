#include <stdio.h>

int binarySearch(int arr[], int st, int end, int key){
    if (st > end){
        return -1;
    }
    int mid = (st + end)/2;
    if (arr[mid]==key){
        return mid;
    }
    else if (arr[mid]>key){
        return binarySearch(arr,st,mid-1,key);    
    }
    else{
        return binarySearch(arr,mid+1,end,key);    
    }
}

int main(){
    int arr[] = {2,3,4,5,6};
    int ans = binarySearch(arr,0,4,3);
    printf("Index value %d\n",ans);
    return 0;
}