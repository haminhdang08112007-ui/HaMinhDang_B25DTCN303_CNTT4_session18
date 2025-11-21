#include <stdio.h>

// Hàm c?p nh?t ph?n t? m?ng t?i v? trí pos v?i giá tr? newValue
void capNhatPhanTu(int arr[], int n, int pos, int newValue) {
    if (pos < 0 || pos >= n) {
        printf("Vi tri cap nhat khong hop le!\n");
        return;
    }
    arr[pos] = newValue;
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
    int mang[] = {5, 10, 15, 20, 25};
    int n = sizeof(mang) / sizeof(mang[0]);

    printf("Mang truoc khi cap nhat:\n");
    inMang(mang, n);

    int viTri = 2;       // c?p nh?t ph?n t? ? v? trí 2
    int giaTriMoi = 100; // giá tr? m?i

    capNhatPhanTu(mang, n, viTri, giaTriMoi);

    printf("Mang sau khi cap nhat:\n");
    inMang(mang, n);

    return 0;
}

