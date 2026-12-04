#include <stdio.h>
int main(void) {
    int i, n, sum = 0, a = 0, b = 1, next;
    printf("First 10 Fibonacci numbers: ");
    for (i=1; i<=10; i++) {
        printf("%d ", a);
        next = a+b; a=b; b=next;
    }
    printf("\nEnter N: ");
    scanf("%d", &n);
    for (i=1; i<=n; i++) {
        if (i%2 != 0) continue;
        sum += i;
    }
    printf("Sum of even numbers = %d\n", sum);
    for (i=1; i<=5; i++) {
        if (i==4) break;
        printf("%d ", i);
    }
    printf("\n");
    i=1;
again:
    if (i>3) goto done;
    printf("goto: %d\n", i++);
    goto again;
done:
    return 0;
}
