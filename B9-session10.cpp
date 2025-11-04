#include <stdio.h>

struct SanPham {
    int ma;
    float gia;
};

int main() {
    struct SanPham sp[100];
    int n, i, j;
    int maCanTim;
    int left, right, mid;
    int found = 0;
    struct SanPham temp;

    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap ma san pham thu %d: ", i + 1);
        scanf("%d", &sp[i].ma);
        printf("Nhap gia ban: ");
        scanf("%f", &sp[i].gia);
    }

    // Tìm ki?m theo mã s?n ph?m (Binary Search)
    // Gi? s? danh sách dã du?c s?p x?p theo mã s?n ph?m
    printf("\nNhap ma san pham can tim: ");
    scanf("%d", &maCanTim);

    left = 0;
    right = n - 1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (sp[mid].ma == maCanTim) {
            printf("Tim thay san pham co ma %d, gia ban: %.2f\n", sp[mid].ma, sp[mid].gia);
            found = 1;
            break;
        } else if (sp[mid].ma < maCanTim) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (!found) {
        printf("Khong tim thay san pham co ma %d\n", maCanTim);
    }

    // S?p x?p theo giá bán (Bubble Sort)
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (sp[j].gia > sp[j + 1].gia) {
                temp = sp[j];
                sp[j] = sp[j + 1];
                sp[j + 1] = temp;
            }
        }
    }

    printf("\nDanh sach san pham sau khi sap xep theo gia tang dan:\n");
    for (i = 0; i < n; i++) {
        printf("Ma: %d\tGia: %.2f\n", sp[i].ma, sp[i].gia);
    }

    return 0;
}

