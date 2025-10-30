#include <stdio.h>

int main() {
    int n, reversed = 0;
    printf("Nhap so nguyên n: ");
    scanf("%d", &n);

    while (n != 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }

    printf("So dao nguoc là: %d\n", reversed);
    return 0;
}
