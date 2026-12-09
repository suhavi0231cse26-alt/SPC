#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long f = 1;
    int i;
    for (i = 1; i <= n; i++) f *= (unsigned long long)i;
    return f;
}

int isPrime(int n) {
    int i;
    if (n < 2) return 0;
    for (i = 2; i <= n / i; i++) if (n % i == 0) return 0;
    return 1;
}

void swap(int *x, int *y) {
    int temp = *x; *x = *y; *y = temp;
}

int main(void) {
    int n, a, b;
    printf("Enter n (0-20): ");
    scanf("%d", &n);
    if (n >= 0 && n <= 20) printf("Factorial = %llu\n", factorial(n));
    printf("Enter number for prime check: ");
    scanf("%d", &n);
    printf(isPrime(n) ? "Prime\n" : "Not prime\n");
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swap: %d %d\n", a, b);
    return 0;
}
