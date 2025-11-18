#include <stdio.h>
int daoNguoc(int n) {
    int rev = 0;
    while (n != 0) {
        int digit = n % 10;
        rev = rev * 10 + digit;
        n /= 10;
    }
    return rev;
}

int main() {
    int x;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &x);

    printf("So dao nguoc = %d\n", daoNguoc(x));
    return 0;
}
