#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap vao mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = '\0'; // Xóa k? t? newline

    int len = strlen(inputString);

    char *start = inputString;
    char *end = inputString + len - 1;
    char *revPtr = reverseString;

    // Ð?o ngý?c chu?i s? d?ng con tr?
    while (end >= start) {
        *revPtr = *end;
        revPtr++;
        end--;
    }
    *revPtr = '\0'; // k?t thúc chu?i

    // In chu?i g?c và chu?i ð?o ngý?c
    printf("Chuoi goc: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

