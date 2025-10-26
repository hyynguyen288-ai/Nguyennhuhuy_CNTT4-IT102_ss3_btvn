#include <stdio.h>
#include <string.h>

int main() {
    char ten[100];

    printf("Nhap ten cua ban: ");
    fgets(ten, sizeof(ten), stdin);

    // Loai bo ky tu xuong dong neu co
    ten[strcspn(ten, "\n")] = 0;

    printf("Xin chao %s\n", ten);

    return 0;
}
