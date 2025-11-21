#include <stdio.h>

// Hàm t?m ki?m ph?n t? trong m?ng, tr? v? v? trí (ch? s?) n?u t?m th?y, -1 n?u không t?m th?y
int timKiem(int arr[], int n, int giaTri) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == giaTri) {
            return i; // tr? v? v? trí t?m th?y
        }
    }
    return -1; // không t?m th?y
}

int main() {
    int mang[] = {1, 2, 4, 5, 6, 7};
    int n = sizeof(mang) / sizeof(mang[0]);
    int giaTriCanTim = 7;

    int viTri = timKiem(mang, n, giaTriCanTim);

    if (viTri != -1) {
        printf("%d\n", viTri);
    } else {
        printf("Khong tim thay gia tri %d trong mang.\n", giaTriCanTim);
    }

    return 0;
}

