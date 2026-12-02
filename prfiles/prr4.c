#include <stdio.h>

int main() {
    unsigned int a;
    printf("Введите неотрицательное число a: ");
    if (scanf("%u", &a) != 1) {
        return 1;
    }

    int o = 0;
    int z = 0;
    int obh = sizeof(a) * 8; 
    unsigned int temp = a;

    while (temp > 0) {
        if (temp & 1) {
            o++;
        }
         temp = temp >> 1; 
    }

    z= obh - o;

    printf("единичных битов: %d\n", o);
    printf("нулевых битов: %d\n", z);

    return 0;
}
