#include <stdio.h>

int main() {
    int n, x;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("So phan tu phai lon hon 0.\n");
        return 1;
    }
    
    int arr[n];
    
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    printf("\nMang vua nhap: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    
    int found = 0;
    printf("Vi tri cua %d trong mang: ", x);
    
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("%d ", i);
            found = 1;
        }
    }
    
    if (!found) {
        printf("Khong tim thay %d trong mang.\n", x);
    } else {
        printf("\n");
    }
    
    return 0;
}
