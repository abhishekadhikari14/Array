#include<stdio.h>
int main(){
    int num =88;
    int found=0;
    int arr[]={3,4,56,23,1,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        if(arr[i] == num){
            printf("the element found at index:%d",i);
           found =1;
           break;
        }
    }
    if(found==0){
        printf("%d\n",-1);
    }

    }
    
