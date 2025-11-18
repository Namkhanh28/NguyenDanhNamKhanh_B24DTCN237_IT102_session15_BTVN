#include <stdio.h>
int tinhTongChuSo(int n) {
    int tong = 0;
    if (n < 0) {
        n = -n;
    }
    while (n > 0) {
        int chuSo = n % 10;
        tong += chuSo;
        n /= 10;
    }
    return tong;
}
int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);
    printf("Tong cac chu so cua %d la: %d\n", so, tinhTongChuSo(so));
    return 0;
}
