#include <stdio.h>

int main() {
    int a[30];
    int n, x;
    do {
        printf("Nhap so phan tu (0 < n <= 30): ");
        scanf("%d", &n);
    } while (n <= 0 || n > 30);

    int i = 0;
    while (i <= n - 1) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
        i++;
    }
    printf("\nMang co %d phan tu vua nhap la: ", n);
    for (i = 0; i < n; i++) {
        printf("%d%s", a[i], (i < n - 1) ? ", " : "");
    }

    printf("\nNhap gia tri can tim: ");
    scanf("%d", &x);

    int viTriDau = -1;
    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            viTriDau = i;
            break;
        }
    }
    if (viTriDau != -1) {
        printf("\nMang ton tai gia tri %d tai vi tri %d", x, viTriDau);
    } else {
        printf("\nMang KHONG TON TAI gia tri %d", x);
    }

    printf("\n- Cac vi tri cua %d la: ", x);
    int coViTri = 0;
    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("%d ", i);
            coViTri = 1;
        }
    }
    if (!coViTri) {
        printf("Khong co");
    }
    printf("\n"); 

    return 0;
}
