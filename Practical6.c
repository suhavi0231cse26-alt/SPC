#include <stdio.h>
int main(void) {
    int a = 12, b = 5;
    unsigned int count = 20;
    short int small = 7;
    long int large = 100000L;
    printf("sizeof(char) = %zu\n", sizeof(char));
    printf("sizeof(int) = %zu\n", sizeof(int));
    printf("sizeof(float) = %zu\n", sizeof(float));
    printf("sizeof(short) = %zu\n", sizeof(small));
    printf("sizeof(long) = %zu\n", sizeof(large));
    printf("Unsigned value = %u\n", count);
    printf("Sum = %d\nProduct = %d\n", a+b, a*b);
    return 0;
}
