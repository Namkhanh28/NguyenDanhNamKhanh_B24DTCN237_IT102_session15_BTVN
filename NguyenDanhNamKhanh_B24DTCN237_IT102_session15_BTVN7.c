#include <stdio.h>
int binarySearch(int arr[], int n, int key) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == key) {
            return mid;
        }
        else if (arr[mid] > key) {
            right = mid - 1;
        }
        else {
            left = mid + 1;
        }
    }
    return -1;
}
int main() {
    int arr[] = {1, 3, 5, 7, 9, 11, 13};
    int n = 7;

    int key;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &key);

    int kq = binarySearch(arr, n, key);

    if (kq == -1)
        printf("Khong tim thay\n");
    else
        printf("Tim thay tai chi so: %d\n", kq);

    return 0;
}
