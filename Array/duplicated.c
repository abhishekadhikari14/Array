#include<stdio.h>
int main(){
    int i=0,j=0;
    int arr[]={1,1,2,2,3,3,4,5,5};
    int n =sizeof(arr)/sizeof(arr[0]);
    for(i=0;i<n;i++){
        if(arr[i]!=arr[i+1]){
            arr[j++]=arr[i];
        }
    }
    arr[j+1] = arr[n-1];
    for(i=0;i<j;i++){
        printf("%d ",arr[i]);
    }

}