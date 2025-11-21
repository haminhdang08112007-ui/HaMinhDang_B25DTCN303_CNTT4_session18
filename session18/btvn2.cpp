#include <stdio.h>

// Hàm hoán ð?i giá tr? b?ng con tr?
void swap(int *x, int *y) {
    int temp = *x;   // Lýu giá tr? c?a *x
    *x = *y;         // Gán giá tr? *y cho *x
    *y = temp;       // Gán temp cho *y
}

int main() {
    int a = 5;
    int b = 10;

    printf("Truoc khi hoan doi:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    // G?i hàm swap và truy?n ð?a ch? c?a a và b
    swap(&a, &b);

    printf("\nSau khi hoan doi:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}

