#include <stdio.h>

int main(void) {
    int a[100], n, i, j, k, found = 0, seen;
    printf("Enter array size (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 0;
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Duplicate values: ");
    for (i = 0; i < n; i++) {
        seen = 0;
        for (k = 0; k < i; k++) if (a[k] == a[i]) seen = 1;
        if (seen) continue;
        for (j = i + 1; j < n; j++) if (a[i] == a[j]) {
            printf("%d ", a[i]); found = 1; break;
        }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}
