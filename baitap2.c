#include <stdio.h>

int main() {
    float a[50];
    int n;
    do {
        printf("Nhap so phan tu (0 < n <= 50): ");
        scanf("%d", &n);
    } while (n <= 0 || n > 50);
    int i = 0;
    while (i <= n - 1) {
        printf("Nhap a[%d]: ", i);
        scanf("%f", &a[i]);
        i++;
    }
    printf("\n- Mang co %d phan tu vua nhap la: ", n);
    for (i = 0; i < n; i++) {
        printf("%g%s", a[i], (i < n - 1) ? ":" : "");
    }
    double tongam = 0;
    int toanam = 1;
    int tontaikhong = 0;
    for (i = 0; i < n; i++) {
        if (a[i] < 0) {
            tongam += a[i];
        } else {
            toanam = 0;
        }
        if (a[i] == 0) {
            tontaikhong = 1;
        }
    }
    printf("\n- Tong cac phan tu am la: %g", tongam);
    printf("\n- %s", toanam ? "Mang toan am" : "Mang khong toan am");
    printf("\n- %s\n", tontaikhong ? "Mang ton tai gia tri 0" : "Mang khong ton tai gia tri 0");
    
    return 0; 
}

