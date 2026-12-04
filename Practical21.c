#include <stdio.h>
int sharedValue = 100;
void show(void) {
    auto int automaticValue = 1;
    static int staticValue = 1;
    register int registerValue = 5;
    printf("auto=%d static=%d register=%d\n",
           automaticValue, staticValue, registerValue);
    automaticValue++;
    staticValue++;
    registerValue++;
}
int main(void) {
    extern int sharedValue;
    show();
    show();
    printf("extern sharedValue=%d\n", sharedValue);
    return 0;
}
