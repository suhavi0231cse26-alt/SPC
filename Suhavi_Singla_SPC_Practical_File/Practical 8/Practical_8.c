#include <stdio.h>

int main(void) {
    int a, b, c, greatest;
    int value = 65;
    float converted = (float)value;
    char letter = 'A';
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    greatest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Greatest = %d\n", greatest);
    printf("Integer as float = %.2f\n", converted);
    printf("Character = %c; code = %d\n", letter, (int)letter);
    return 0;
}
