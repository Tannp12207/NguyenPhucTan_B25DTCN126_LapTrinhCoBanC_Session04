#include <stdio.h>

int main() {
    int a, b, c, temp;

    // Nh?p 3 s? nguyên
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);

    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    printf("Nhap so thu ba: ");
    scanf("%d", &c);

    // S?p x?p theo th? t? tãng d?n (dùng hoán ð?i ðõn gi?n)
    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (b > c) { temp = b; b = c; c = temp; }

    // In k?t qu?
    printf("Thu tu tang dan: %d %d %d\n", a, b, c);

    return 0;
}
