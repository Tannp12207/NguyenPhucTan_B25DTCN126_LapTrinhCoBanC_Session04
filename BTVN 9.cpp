#include <stdio.h>

int main() {
    int ngay, thang, nam;
    int hopLe = 1; // Gi? ð?nh ban ð?u là h?p l?

    // Nh?p ngày, tháng, nãm
    printf("Nhap ngay: ");
    scanf("%d", &ngay);

    printf("Nhap thang: ");
    scanf("%d", &thang);

    printf("Nhap nam: ");
    scanf("%d", &nam);

    // Ki?m tra nãm nhu?n
    int namNhuan = 0;
    if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0)) {
        namNhuan = 1;
    }

    // Ki?m tra tính h?p l? c?a tháng
    if (thang < 1 || thang > 12) {
        hopLe = 0;
    } else {
        // Ki?m tra s? ngày h?p l? theo tháng
        switch (thang) {
            case 1: case 3: case 5: case 7: case 8: case 10: case 12:
                if (ngay < 1 || ngay > 31) hopLe = 0;
                break;
            case 4: case 6: case 9: case 11:
                if (ngay < 1 || ngay > 30) hopLe = 0;
                break;
            case 2:
                if (namNhuan) {
                    if (ngay < 1 || ngay > 29) hopLe = 0;
                } else {
                    if (ngay < 1 || ngay > 28) hopLe = 0;
                }
                break;
        }
    }

    // In k?t qu?
    if (hopLe) {
        printf("Ngay thang nam hop le\n");
    } else {
        printf("Ngay thang nam khong hop le\n");
    }

    return 0;
}
