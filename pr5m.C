#include <stdio.h>
int main(){
    #define N 5

    int matrix[N][N];
    for (int i = 0; i < N; i++) {       // идём по строка
        for (int j = 0; j < N; j++) {   // идём по столбцам
            matrix[i][j] = i + j + 1;
        }
    }

    // Вывод
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n"); // в конце строки - перевод на новую
    }
}