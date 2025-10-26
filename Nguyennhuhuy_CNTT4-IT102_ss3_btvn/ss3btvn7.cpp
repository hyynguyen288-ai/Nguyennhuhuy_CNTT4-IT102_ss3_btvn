#include <stdio.h>

int main() {
    int n, tong = 0;

    // Nhap so nguyen co 4 chu so
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // Kiem tra so co dung 4 chu so khong
    if (n < 1000 || n > 9999) {
        printf("Vui long nhap so nguyen co 4 chu so!\n");
        return 1;
    }

    // Tinh tong cac chu so
    tong += n % 10;       // chu so hang don vi
    tong += (n / 10) % 10; // chu so hang chuc
    tong += (n / 100) % 10; // chu so hang tram
    tong += n / 1000;     // chu so hang nghin

    // In ket qua
    printf("Tong cac chu so = %d\n", tong);

    return 0;
}
