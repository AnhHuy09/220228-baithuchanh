#include <stdio.h>

void nhapmang(int a[], int n);
void xuatmang(int a[], int n);
int tinhtong(int a[], int n);
int main() {
     int a[10];
    int n = 10;

    nhapmang(a, n);
    xuatmang(a, n);

    int kq = tinhtong(a, n);
    printf("Tong cac phan tu trong mang la: %d\n", kq);
}

void nhapmang(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("Nhap gia tri cua mang tai vi tri %d: ", i);
        scanf("%d", &a[i]);
    }
}
void xuatmang(int a[], int n) {
    int i;
    printf("\nMang vua nhap la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int tinhtong(int a[], int n) {
    int i, tong = 0;
    for (i = 0; i < n; i++) {
        tong += a[i];
    }
    return tong;
}
