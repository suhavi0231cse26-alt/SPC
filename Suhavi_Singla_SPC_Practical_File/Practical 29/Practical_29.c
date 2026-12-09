#include <stdio.h>

struct Employee {
    int id;
    char name[40];
    char department[30];
    float salary;
};

int main(void) {
    struct Employee e[5];
    int i;
    for (i = 0; i < 5; i++) {
        printf("Enter ID, name, department and salary for employee %d: ", i + 1);
        scanf("%d %39s %29s %f", &e[i].id, e[i].name, e[i].department, &e[i].salary);
    }
    printf("\nEmployee Details\n");
    for (i = 0; i < 5; i++)
        printf("%d %-15s %-15s %.2f\n",
               e[i].id, e[i].name, e[i].department, e[i].salary);
    return 0;
}
