#include <stdio.h>

int main() {
    int n, so_nghich_dao = 0;

    // Nhap so nguyen co 4 chu so
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // Kiem tra so co dung 4 chu so khong
    if (n < 1000 || n > 9999) {
        printf("Vui long nhap so nguyen co 4 chu so!\n");
        return 1;
    }

    // Tinh so nghich dao
    while (n > 0) {
        so_nghich_dao = so_nghich_dao * 10 + n % 10;
        n = n / 10;
    }

    // In ket qua
    printf("So nghich dao la: %d\n", so_nghich_dao);

    return 0;
}
