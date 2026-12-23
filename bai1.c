#include <stdio.h>

int main() {
    int a[100];
    int n;
    int i;
    int tong = 0;

    do {
        printf("Nhap vao so phan tu (0 < n <= 100): ");
        scanf("%d", &n);
    } while (n <= 0 || n > 100);
    i = 0;
    while (i <= n - 1) {
        printf("Nhap phan tu thu %d: ", i);
        scanf("%d", &a[i]);
        tong += a[i];
        i++;
    }
    printf("Mang co %d phan tu vua nhap la:", n);
    i = 0;
    while (i <= n - 1) {
        printf("%5d", a[i]);
        i++;
    }
    printf("\n");

    printf("Tong %d phan tu la: %d\n", n, tong);

    int demduong = 0, demam = 0, demkhong = 0;
    i = 0;
    while (i <= n - 1) {
        if (a[i] > 0) {
            demduong++;
        } else if (a[i] < 0) {
            demam++;
        } else {
            demkhong++;
        }
        i++;
    }

    printf("So phan tu duong la: %d\n", demduong);
    printf("So phan tu am la: %d\n", demam);
    printf("So phan tu la so 0 la: %d\n", demkhong);
    return 0;
} 

