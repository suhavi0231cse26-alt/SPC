#include <stdio.h>
#include <ctype.h>
int main(void) {
    char ch;
    int n;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    ch = (char)tolower((unsigned char)ch);
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("Vowel\n"); break;
        default:
            if (ch >= 'a' && ch <= 'z') printf("Consonant\n");
            else printf("Not an alphabet\n");
    }
    printf("Enter an integer: ");
    scanf("%d", &n);
    switch ((n > 0) - (n < 0)) {
        case 1: printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        default: printf("Zero\n");
    }
    return 0;
}
