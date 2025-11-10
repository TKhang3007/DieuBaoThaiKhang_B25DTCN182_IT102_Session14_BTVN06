#include <stdio.h>
#include <limits.h>

int main() {
    // Khoi tao mang so nguyen bat ky
    int arr[] = {12, 45, 23, 67, 45, 89, 89};
    int n = sizeof(arr) / sizeof(arr[0]);

    // Kiem tra so luong phan tu
    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu.\n");
        return 1;
    }

    int max = INT_MIN;
    int secondMax = INT_MIN;

    // Tim phan tu lon nhat
    for (int i = 0; i < n; i++) {
        if (arr[i] > max) {
            secondMax = max;
            max = arr[i];
        } else if (arr[i] > secondMax && arr[i] != max) {
            secondMax = arr[i];
        }
    }

    // Kiem tra xem co phan tu lon thu hai khong
    if (secondMax == INT_MIN) {
        printf("Khong co phan tu lon thu hai trong mang.\n");
    } else {
        printf("Phan tu lon nhat: %d\n", max);
        printf("Phan tu lon thu hai: %d\n", secondMax);
    }

    return 0;
}