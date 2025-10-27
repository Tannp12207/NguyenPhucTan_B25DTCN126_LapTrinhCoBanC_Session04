#include <stdio.h>

int main() {
    int thang;

    // Nh?p tháng t? ngý?i dùng
    printf("Nhap thang: ");
    scanf("%d", &thang);

    // Ki?m tra và in ra s? ngày týõng ?ng
    if (thang == 1 || thang == 3 || thang == 5 || thang == 7 ||
        thang == 8 || thang == 10 || thang == 12) {
        printf("Thang %d co 31 ngay\n", thang);
    } else if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
        printf("Thang %d co 30 ngay\n", thang);
    } else if (thang == 2) {
        printf("Thang 2 co 28 hoac 29 ngay\n");
    } else {
        printf("Thang khong hop le\n");
    }

    return 0;
}
