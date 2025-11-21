#include <stdio.h>

// Hàm xóa ph?n t? t?i v? trí pos
// arr: m?ng, n: s? ph?n t? hi?n t?i, pos: v? trí c?n xóa
// Hàm tr? v? s? ph?n t? m?i sau khi xóa
int xoaPhanTu(int arr[], int n, int pos) {
    if (pos < 0 || pos >= n) {
        printf("Vi tri xoa khong hop le!\n");
        return n;
    }

    // D?ch các ph?n t? bên ph?i sang trái ð? l?p ch? tr?ng
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    return n - 1;
}

// Hàm in m?ng
void inMang(int arr[], int n) {
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int mang[] = {10, 20, 30, 40, 50};
    int n = sizeof(mang) / sizeof(mang[0]);

    printf("Mang truoc khi xoa:\n");
    inMang(mang, n);

    int viTriXoa = 2; // xóa ph?n t? t?i v? trí 2 (giá tr? 30)

    n = xoaPhanTu(mang, n, viTriXoa);

    printf("Mang sau khi xoa:\n");
    inMang(mang, n);

    return 0;
}

