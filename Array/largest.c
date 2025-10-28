#include<stdio.h>
int main(){
    int arr[6]={3,44,5,33,2,6};
    int max = arr[0];
    int a[6];
    for(int i=1;i<6;i++){
         if (max < arr[i]){
            max=arr[i];
         }
    }
    printf("%d",max);


}