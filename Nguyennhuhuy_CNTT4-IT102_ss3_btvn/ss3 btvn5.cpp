#include <stdio.h>

struct SinhVien {
    char ten[50];
    int tuoi;
    char sdt[15];
    char email[50];
};

int main() {
    struct SinhVien ds[10] = {
        {"Nguyen Van A", 21, "0904488881", "anv@rikkeiacademy.com"},
        {"Nguyen Van B", 21, "0904488882", "bnv@rikkeiacademy.com"},
        {"Nguyen Van C", 21, "0904488883", "cnv@rikkeiacademy.com"},
        {"Nguyen Van D", 21, "0904488884", "dnv@rikkeiacademy.com"},
        {"Nguyen Van E", 21, "0904488885", "env@rikkeiacademy.com"},
        {"Nguyen Van F", 21, "0904488886", "fnv@rikkeiacademy.com"},
        {"Nguyen Van G", 21, "0904488887", "gnv@rikkeiacademy.com"},
        {"Nguyen Van H", 21, "0904488888", "hnv@rikkeiacademy.com"},
        {"Nguyen Van I", 21, "0904488889", "inv@rikkeiacademy.com"},
        {"Nguyen Van K", 21, "0904488890", "knv@rikkeiacademy.com"}
    };

    printf("+-----+----------------+------+--------------+-----------------------------+\n");
    printf("| STT | Ho va ten      | Tuoi | So dien thoai| Email                       |\n");
    printf("+-----+----------------+------+--------------+-----------------------------+\n");

    for (int i = 0; i < 10; i++) {
        printf("| %-3d | %-15s | %-5d | %-12s | %-27s |\n",
               i + 1, ds[i].ten, ds[i].tuoi, ds[i].sdt, ds[i].email);
    }

    printf("+-----+----------------+------+--------------+-----------------------------+\n");

    return 0;
}
