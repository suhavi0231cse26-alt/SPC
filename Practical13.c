#include <stdio.h>
int main(void) {
    long long n, temp, reverse = 0;
    int count = 0, sign = 1;
    printf("Enter an integer: ");
    scanf("%lld", &n);
    if (n < 0) { sign = -1; n = -n; }
    temp = n;
    do {
        reverse = reverse * 10 + temp % 10;
        count++;
        temp /= 10;
    } while (temp != 0);
    printf("Digits = %d\n", count);
    printf("Reverse = %lld\n", reverse * sign);
    return 0;
}