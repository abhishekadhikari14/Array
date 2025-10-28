#include <stdio.h>

int main() {
    int arr1[] = {1, 2, 4, 5, 6};
    int arr2[] = {2, 3, 5, 7};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    
    int i = 0, j = 0;

    printf("Union of the two sorted arrays:\n");

    while (i < n1 && j < n2) {
        if (arr1[i] < arr2[j]) {
            printf("%d ", arr1[i]);
            i++;
        } 
        else if (arr2[j] < arr1[i]) {
            printf("%d ", arr2[j]);
            j++;
        } 
        else {
            // Both are same → print only one
            printf("%d ", arr1[i]);
            i++;
            j++;
        }
    }

    // Print remaining elements of arr1
    while (i < n1) {
        printf("%d ", arr1[i]);
        i++;
    }

    // Print remaining elements of arr2
    while (j < n2) {
        printf("%d ", arr2[j]);
        j++;
    }

    printf("\n");
    return 0;
}
