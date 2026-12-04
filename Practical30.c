#include <stdio.h>
#include <string.h>
void reverse(char s[]) {
    int i, j;
    char temp;
    for (i=0, j=(int)strlen(s)-1; i<j; i++, j--) {
        temp=s[i]; s[i]=s[j]; s[j]=temp;
    }
}
int main(void) {
    char first[100], second[100], copy[100];
    int choice;
    printf("Enter first string (one word): ");
    scanf("%99s",first);
    printf("Enter second string (one word): ");
    scanf("%99s",second);
    do {
        printf("\n1.Length  2.Concatenate  3.Copy  4.Compare  5.Reverse  0.Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);
        switch(choice) {
            case 1: printf("Length = %zu\n",strlen(first)); break;
            case 2:
                if(strlen(first)+strlen(second)<sizeof(first)) {
                    strcpy(copy,first); strcat(copy,second);
                    printf("Concatenated = %s\n",copy);
                } else printf("Combined string is too long.\n");
                break;
            case 3: strcpy(copy,first); printf("Copied = %s\n",copy); break;
            case 4:
                if(strcmp(first,second)==0) printf("Strings are equal\n");
                else printf("Strings are different\n");
                break;
            case 5: strcpy(copy,first); reverse(copy); printf("Reverse = %s\n",copy); break;
            case 0: printf("Exiting.\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while(choice!=0);
    return 0;
}
