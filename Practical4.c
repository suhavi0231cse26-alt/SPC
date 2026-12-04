#include <stdio.h>
int main(void) {
    char name[40];
    int age;
    float m1, m2, m3;
    printf("Enter name (one word): ");
    scanf("%39s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter three subject marks: ");
    scanf("%f %f %f", &m1, &m2, &m3);
    printf("\nName: %s\nAge: %d\n", name, age);
    printf("Marks: %.1f, %.1f, %.1f\n", m1, m2, m3);
    printf("Total: %.1f\nAverage: %.2f\n",
           m1+m2+m3, (m1+m2+m3)/3.0f);
    return 0;
}
