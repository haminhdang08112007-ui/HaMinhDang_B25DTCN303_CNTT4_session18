#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Hàm thêm ph?n t? vào v? trí pos
int themPhanTu(int *arr, int *n, int pos, int val) {
    if (pos < 0 || pos > *n) {
        printf("Vi tri them khong hop le!\n");
        return 0;
    }
    if (*n >= MAX) {
        printf("Mang da day, khong the them phan tu!\n");
        return 0;
    }
    // D?ch các ph?n t? ð? t?o ch?
    for (int *p = arr + *n; p > arr + pos; p--) {
        *p = *(p - 1);
    }
    *(arr + pos) = val;
    (*n)++;
    return 1;
}

// Hàm xóa ph?n t? t?i v? trí pos
int xoaPhanTu(int *arr, int *n, int pos) {
    if (pos < 0 || pos >= *n) {
        printf("Vi tri xoa khong hop le!\n");
        return 0;
    }
    // D?ch các ph?n t? bên ph?i sang trái
    for (int *p = arr + pos; p < arr + *n - 1; p++) {
        *p = *(p + 1);
    }
    (*n)--;
    return 1;
}

// Hàm c?p nh?t giá tr? t?i v? trí pos
int capNhatPhanTu(int *arr, int n, int pos, int val) {
    if (pos < 0 || pos >= n) {
        printf("Vi tri cap nhat khong hop le!\n");
        return 0;
    }
    *(arr + pos) = val;
    return 1;
}

// Hàm hi?n th? m?ng
void hienThiMang(int *arr, int n) {
    printf("Danh sach hien tai: ");
    for (int *p = arr; p < arr + n; p++) {
        printf("%d ", *p);
    }
    printf("\n");
}

int main() {
    int arr[MAX];
    int n = 0; // s? ph?n t? hi?n t?i
    int luaChon;

    do {
        printf("\n-------- Quan ly danh sach so nguyen --------\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Hien thi mang\n");
        printf("5. Thoat chuong trinh\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &luaChon);

        int pos, val;
        switch (luaChon) {
            case 1:
                printf("Nhap vi tri can them (0 den %d): ", n);
                scanf("%d", &pos);
                printf("Nhap gia tri can them: ");
                scanf("%d", &val);
                if (themPhanTu(arr, &n, pos, val)) {
                    printf("Them phan tu thanh cong.\n");
                }
                break;

            case 2:
                if (n == 0) {
                    printf("Mang rong, khong the xoa.\n");
                    break;
                }
                printf("Nhap vi tri can xoa (0 den %d): ", n - 1);
                scanf("%d", &pos);
                if (xoaPhanTu(arr, &n, pos)) {
                    printf("Xoa phan tu thanh cong.\n");
                }
                break;

            case 3:
                if (n == 0) {
                    printf("Mang rong, khong co phan tu de cap nhat.\n");
                    break;
                }
                printf("Nhap vi tri can cap nhat (0 den %d): ", n - 1);
                scanf("%d", &pos);
                printf("Nhap gia tri moi: ");
                scanf("%d", &val);
                if (capNhatPhanTu(arr, n, pos, val)) {
                    printf("Cap nhat thanh cong.\n");
                }
                break;

            case 4:
                if (n == 0) {
                    printf("Mang rong.\n");
                } else {
                    hienThiMang(arr, n);
                }
                break;

            case 5:
                printf("Thoat chuong trinh. Cam on ban da su dung.\n");
                break;

            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
        }
    } while (luaChon != 5);

    return 0;
}

