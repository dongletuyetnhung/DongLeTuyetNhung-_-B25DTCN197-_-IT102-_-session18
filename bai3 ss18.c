#include <stdio.h>


void tinhTong(int *x, int *y, int *kq) {
    *kq = *x + *y;   
}

int main() {
    int a = 7;
    int b = 12;
    int ketQua;

    
    tinhTong(&a, &b, &ketQua);

    
    printf("Tong cua %d va %d la: %d\n", a, b, ketQua);

    return 0;
}

