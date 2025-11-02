#include <stdio.h>

int main() {
    int arr[5];
    int found = 0;
    
    printf("Nhap 5 so nguyen cho mang:\n");
    for (int i = 0; i < 5; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    printf("\nCac phan tu chan trong mang: ");
    
    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    
    if (!found) {
        printf("Mang khong chua so chan");
    }
    
    printf("\n");
    
    return 0;
}
