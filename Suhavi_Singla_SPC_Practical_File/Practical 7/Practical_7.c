#include <stdio.h>

int main(void) {
    int a = 12, b = 5, x = 10;
    printf("a+b = %d\n", a + b);
    printf("a-b = %d\n", a - b);
    printf("a*b = %d\n", a * b);
    printf("a/b = %d\n", a / b);
    printf("a%%b = %d\n", a % b);
    printf("a>b = %d\n", a > b);
    printf("Logical AND = %d\n", (a > b) && (b > 0));
    x += 2;
    printf("After x+=2: %d\n", x);
    printf("a&b = %d\na|b = %d\n", a & b, a | b);
    printf("Pre-increment x = %d\n", ++x);
    return 0;
}
