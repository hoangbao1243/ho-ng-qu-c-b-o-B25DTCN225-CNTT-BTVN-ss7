#include <stdio.h>
#include <math.h>

int isArmstrong(int n) {
    int original = n;
    int digits = 0;
    int temp = n;

    while (temp != 0) {
        digits++;
        temp /= 10;
    }

    temp = n;
    int sum = 0;

    while (temp != 0) {
        int digit = temp % 10;
        sum += pow(digit, digits);
        temp /= 10;
    }

    return sum == original;
}

int main() {
    int n;
    printf("Nh?p s? nguyên n: ");
    scanf("%d", &n);

    if (isArmstrong(n)) {
        printf("%d là s? Armstrong.\n", n);
    } else {
        printf("%d không ph?i là s? Armstrong.\n", n);
    }

    return 0;
}
