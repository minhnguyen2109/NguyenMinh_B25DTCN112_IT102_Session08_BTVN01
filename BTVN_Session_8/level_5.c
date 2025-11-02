#include <stdio.h>

int main() {
    int arr[5] = {12, 45, 3, 67, 23};
    int min, max;
    
    min = max = arr[0];
    
    for (int i = 1; i < 5; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    printf("Mang: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    printf("Phan tu nho nhat: %d\n", min);
    printf("Phan tu lon nhat: %d\n", max);
    
    return 0;
}
