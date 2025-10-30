N#include <stdio.h>

int main() {
    int n, x, count = 0;
    printf("Nhap so nguyên n: ");
    scanf("%d", &n);
    printf("Nhap chu so x (0–9): ");
    scanf("%d", &x);

    if (x < 0 || x > 9) {
        printf("Chu so x không hop le. Vui lòng nhap tu 0 den 9.\n");
        return 1;
    }

    int temp = (n < 0) ? -n : n; 

    while (temp != 0) {
        int digit = temp % 10;
        if (digit == x) {
            count++;
        }
        temp /= 10;
    }

    printf("Chu so %d xuat hien %d lan trong so %d.\n", x, count, n);
    return 0;
}
