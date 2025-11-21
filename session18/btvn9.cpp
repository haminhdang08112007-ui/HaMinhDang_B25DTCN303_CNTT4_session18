#include <stdio.h>

// Hàm thêm ph?n t? m?i vào m?ng t?i v? trí pos
// arr: m?ng, n: s? ph?n t? hi?n t?i, pos: v? trí c?n thêm, val: giá tr? m?i
// Hàm tr? v? s? ph?n t? m?i sau khi thêm
int themPhanTu(int arr[], int n, int pos, int val) {
    if (pos < 0 || pos > n) {
        printf("Vi tri them khong hop le!\n");
        return n;
    }

    // D?ch các ph?n t? t? cu?i v? sau ð? t?o ch? tr?ng
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i -1];
    }

    // Gán giá tr? m?i vào v? trí pos
    arr[pos] = val;

    return n + 1;
}

// Hàm in m?ng
void inMang(int arr[], int n) {
    printf("Mang sau khi them: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int mang[100] = {1, 2, 3, 4, 5};
    int n = 5;

    int viTri = 2;    // V? trí mu?n thêm (0-based)
    int giaTriMoi = 100;

    printf("Mang truoc khi them:\n");
    inMang(mang, n);

    n = themPhanTu(mang, n, viTri, giaTriMoi);

    printf("Mang sau khi them:\n");
    inMang(mang, n);

    return 0;
}

