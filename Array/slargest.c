#include<stdio.h>
int main(){
    int arr[]={3,4,34,45,2,1,45};
    int n =sizeof(arr)/sizeof(arr[0]);
    int lar = arr[0];
    int slar;
    for(int i=1;i <n;i++){
        if (arr[i] > lar){
            slar = lar;
            lar = arr[i];
        }
        else if (arr[i] > slar && arr[i] < lar){
            slar = arr[i];
        }
    }

    printf("%d",slar);
}