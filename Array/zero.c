#include <stdio.h>

/*int main() {
    int a[] = {2,1,0,4,0,8,0,6,0,7,0,55};
    int n = sizeof(a) / sizeof(a[0]);
    int temp[n];
    int j = 0; // index for temp array

    // copy non-zero elements to temp
    for (int i = 0; i < n; i++) {
        if (a[i] != 0) {
            temp[j] = a[i];
            j++;
        }
    }

    // fill remaining positions with 0
    while (j < n) {
        temp[j] = 0;
        j++;
    }

    // copy temp back to a
    for (int i = 0; i < n; i++) {
        a[i] = temp[i];
    }

    printf("The elements are:\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t", a[i]);
    }
    printf("\n");

    return 0;
}
    */
 #include <stdio.h>

int main() {
    int a[] = {2,1,33,45,6,0,9,78,0,4,0,8,0,6,0,7,0,55};
    int n = sizeof(a) / sizeof(a[0]);
    int j = 0; // index to place next non-zero element

    for (int i = 0; i < n; i++) {
        if (a[i] != 0) {
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
            j++;
        }
    }

    printf("The elements are:\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t", a[i]);
    }
    printf("\n");

    return 0;
}
