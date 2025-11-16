#include <stdio.h>


void updateElement(int arr[], int newValue, int position) {
    arr[position] = newValue;  
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    int pos = 2;      
    int value = 99;   
    
    updateElement(arr, value, pos);

    
    printf("Mang sau khi cap nhat: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

