#include <stdio.h>

int main() {
    int n, i, x, count = 0;
    int a[100];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            count++;
        }
    }

    if (count > 0) {
        printf("So %d xuat hien %d lan trong mang.\n", x, count);
    } else {
        printf("So %d khong ton tai trong mang.\n", x);
    }

    return 0;
}

