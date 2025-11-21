#include <stdio.h>

// Hàm s?p x?p m?ng tãng d?n (s? d?ng thu?t toán Bubble Sort)
void sapXepTang(int arr[], int n) {
    for (int i = 0; i < n -1; i++) {
        for (int j = 0; j < n - i -1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Ð?i ch? 2 ph?n t?
                int tmp = arr[j];
                arr[j] = arr[j +1];
                arr[j +1] = tmp;
            }
        }
    }
}

// Hàm in m?ng
void inMang(int arr[], int n) {
    printf("Mang sau khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int mang[] = {5, 3, 8, 1, 7};
    int n = sizeof(mang) / sizeof(mang[0]);

    sapXepTang(mang, n);

    inMang(mang, n);

    return 0;
}

