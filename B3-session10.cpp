#include <stdio.h>

int main() {
    int n, x;
    
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu cua mang: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &x);


    int found = 0; 
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) { 
            printf("So %d duoc tim thay tai chi so %d.\n", x, i);
            found = 1;
            break; 
        }
    }

    if (!found) {
        printf("Khong tim thay.\n");
    }

    return 0;
}

