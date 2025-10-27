#include <stdio.h>

int main() {
    int n;

    // Nh?p s? nguyên t? ngý?i dùng
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    // Ki?m tra ch?n hay l?
    if (n % 2 == 0) {
        printf("So vua nhap la so chan\n");
    } else {
        printf("So vua nhap la so le\n");
    }

    return 0;
}
