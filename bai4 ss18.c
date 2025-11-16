#include <stdio.h>


void printArray(int *arr, int size) {
    printf("Cac phan tu trong mang: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i)); 
    }
    printf("\n");
}

int main() {
   
    int arr[] = {3, 7, 9, 2, 5};
    int size = 5;

    
    printArray(arr, size);

    return 0;
}

