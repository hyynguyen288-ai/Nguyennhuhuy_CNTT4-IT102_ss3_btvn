#include <stdio.h>

int main() {
    float day, chieu_cao, dien_tich;

    // Nhap du lieu tu nguoi dung
    printf("Nhap do dai canh day: ");
    scanf("%f", &day);

    printf("Nhap chieu cao: ");
    scanf("%f", &chieu_cao);

    // Tinh dien tich tam giac
    dien_tich = 0.5 * day * chieu_cao;

    // In ket qua voi 2 chu so thap phan
    printf("Dien tich tam giac = %.2f\n", dien_tich);

    return 0;
}
