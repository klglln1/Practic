#include <stdio.h>

void chk(int a) {
    unsigned int num = a;
    int ob = sizeof(num) * 8;

    printf("четные:\n");
    for (int i = 0; i < ob; i += 2) {//четные
        int bit = (num >> i) & 1;
        printf("%d", bit);
    }

    printf("\nнечетные:\n");
    for (int i = 1; i < ob; i += 2) {
        int bit = (num >> i) & 1;
        printf("%d", bit);
    }
    
}

int main() {
    int a;

    printf("Введите целое число: ");
    if (scanf("%d", &a) != 1) {
        printf("Ошибка ввода.\n");
        return 1;
    }
    // scanf("%d", &a);
    chk(a);
    printf("\n");
    return 0;
}
