#include <stdio.h>

// Hàm in m?ng s? d?ng con tr?
void inMang(int *arr, int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));  // ho?c arr[i]
    }
    printf("\n");
}

int main() {
    int mang[] = {10, 20, 30, 40, 50};
    int size = sizeof(mang) / sizeof(mang[0]);

    inMang(mang, size);

    return 0;
}

