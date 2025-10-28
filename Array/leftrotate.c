#include<stdio.h>
int main(){
    int i;
    int arr[]={3,4,56,23,1,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    int temp = arr[0];
    for(i=1;i<n;i++){
        arr[i-1] = arr[i];
    }
    arr[n-1]= temp;
    printf("left rotate by one place:\n ");
    for(i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
}