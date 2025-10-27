#include <stdio.h>

int main() {
    int chiSoCu, chiSoMoi, soDien;
    long tienDien;

    // Nh?p ch? s? c? và ch? s? m?i
    printf("Nhap chi so cu: ");
    scanf("%d", &chiSoCu);

    printf("Nhap chi so moi: ");
    scanf("%d", &chiSoMoi);

    // Tính s? ði?n tiêu th?
    soDien = chiSoMoi - chiSoCu;

    // Ki?m tra h?p l?
    if (soDien < 0) {
        printf("Chi so moi phai lon hon chi so cu!\n");
        return 0;
    }

    // Tính ti?n ði?n theo b?ng giá
    if (soDien < 50) {
        tienDien = soDien * 10000;
    } else if (soDien < 100) {
        tienDien = soDien * 15000;
    } else if (soDien < 150) {
        tienDien = soDien * 20000;
    } else if (soDien < 200) {
        tienDien = soDien * 25000;
    } else {
        tienDien = soDien * 30000;
    }

    // In k?t qu?
    printf("So dien tieu thu: %d kWh\n", soDien);
    printf("Tien dien phai tra: %ld VND\n", tienDien);

    return 0;
}

