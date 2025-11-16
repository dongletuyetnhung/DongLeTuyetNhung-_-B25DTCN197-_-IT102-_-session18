#include <stdio.h>


int search(int arr[], int n, int value) {
    int *p = arr;  
    for (int i = 0; i < n; i++) {
        if (*(p + i) == value) {  
            return i;            
        }
    }
    return -1; 
}

int main() {
    int arr[] = {1, 2, 4, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int value = 7;

    int pos = search(arr, n, value);

    
    if (pos != -1)
        printf("%d\n", pos);
    else
        printf("Khong tim thay phan tu!\n");

    return 0;
}

