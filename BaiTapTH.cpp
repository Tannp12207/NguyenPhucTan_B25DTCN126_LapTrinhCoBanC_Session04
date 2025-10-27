#include <stdio.h>

int main() {
    int namSinh, tuoi;
    float diemTB;
    int namHienTai = 2025; // Có th? thay b?ng nãm hi?n t?i th?c t?

    // Nh?p thông tin sinh viên
    printf("Nhap nam sinh: ");
    scanf("%d", &namSinh);

    printf("Nhap diem trung binh: ");
    scanf("%f", &diemTB);

    // Ki?m tra nãm sinh h?p l?
    if (namSinh <= 1900 || namSinh > namHienTai) {
        printf("Nam sinh khong hop le\n");
        return 0;
    }

    // Tính tu?i
    tuoi = namHienTai - namSinh;

    // In thông tin sinh viên
    printf("\nThong tin sinh vien:\n");
    printf("Nam sinh: %d\n", namSinh);
    printf("Tuoi: %d\n", tuoi);

    // X?p lo?i h?c l?c
    if (diemTB < 5.0) {
        printf("Hoc luc: Yeu\n");
    } else if (diemTB < 6.5) {
        printf("Hoc luc: Trung binh\n");
    } else if (diemTB < 8.0) {
        printf("Hoc luc: Kha\n");
    } else {
        printf("Hoc luc: Gioi\n");
    }

    // Ki?m tra ð? 18 tu?i
    if (tuoi >= 18) {
        printf("Tinh trang tuoi: Du 18 tuoi\n");
    } else {
        printf("Tinh trang tuoi: Chua du 18 tuoi\n");
    }

    return 0;
}
