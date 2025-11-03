#include <stdio.h>

int main() {
    int n;                
    int i;                 
    float tong = 0;        

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n]; 

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
        tong += arr[i]; 
    }

    float trungBinh = tong / n;

    printf("Gia tri trung binh cua cac phan tu trong mang la: %.2f\n", trungBinh);

    return 0;
}

