#include <stdio.h>

int main() {
    int n, i, j, minIndex, temp, x;
    int a[100];
    int min, found = 0;
    int left, right, mid;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Tìm s? nh? nh?t b?ng Linear Search
    min = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] < min) {
            min = a[i];
        }
    }
    printf("So nho nhat trong mang la: %d\n", min);

    // S?p x?p tang d?n b?ng Selection Sort
    for (i = 0; i < n - 1; i++) {
        minIndex = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[minIndex]) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            temp = a[i];
            a[i] = a[minIndex];
            a[minIndex] = temp;
        }
    }

    printf("Mang sau khi sap xep tang dan:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    printf("\nNhap so can tim: ");
    scanf("%d", &x);

    // Tìm ki?m nh? phân (Binary Search)
    left = 0;
    right = n - 1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (a[mid] == x) {
            printf("Tim thay %d tai chi so %d\n", x, mid);
            found = 1;
            break;
        } else if (a[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (!found) {
        printf("Khong tim thay %d trong mang.\n", x);
    }

    return 0;
}

