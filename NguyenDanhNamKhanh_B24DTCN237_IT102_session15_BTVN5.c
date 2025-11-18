#include <stdio.h>
int phanTuXuatHienNhieuNhat(int arr[], int n) {
    int maxCount = 0;
    int value = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            value = arr[i];
        }
    }
    printf("So lan xuat hien: %d\n", maxCount);
    return value;
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int a[n];
    printf("Nhap cac phan tu: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int kq = phanTuXuatHienNhieuNhat(a, n);
    printf("Phan tu xuat hien nhieu nhat: %d\n", kq);

    return 0;
}
