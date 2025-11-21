#include <stdio.h>

// Hàm tính t?ng hai s? nguyên, lýu k?t qu? vào bi?n k?t qu? thông qua con tr?
void tinhTong(int a, int b, int *ketQua) {
    *ketQua = a + b;
}

int main() {
    int so1 = 7;
    int so2 = 12;
    int tong = 0;

    // G?i hàm tính t?ng
    tinhTong(so1, so2, &tong);

    // In k?t qu?
    printf("Tong cua %d va %d la: %d\n", so1, so2, tong);

    return 0;
}

