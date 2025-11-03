#include <stdio.h>

int main() {
    int n, x, i;
    int found = 0; 

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n]; 

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim x: ");
    scanf("%d", &x);

    printf("Ket qua tim kiem:\n");
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Gia tri %d duoc tim thay tai vi tri arr[%d]\n", x, i);
            found = 1; 
        }
    }

    if (!found) {
        printf("Khong tim thay gia tri %d trong mang.\n", x);
    }

    return 0;
}

