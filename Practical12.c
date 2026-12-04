#include <stdio.h>
int main(void) {
    int n, original, temp, digits = 0, digit, i;
    long long sum = 0, power;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Invalid input\n");
        return 0;
    }
    original = n;
    temp = n;
    do { digits++; temp /= 10; } while (temp != 0);
    temp = n;
    do {
        digit = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++) power *= digit;
        sum += power;
        temp /= 10;
    } while (temp != 0);
    if (sum == original) printf("%d is an Armstrong number\n", original);
    else printf("%d is not an Armstrong number\n", original);
    return 0;
}
