#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void draw_matrix(char **mat, int rows, int cols){ //рамки
    printf("+");
    for (int i = 0; i<rows;i++)
        printf("-");
    printf("+");

    for (int j=0; j<cols;j++){
        printf("|");
        for (int i=0; i<rows; i++){
            printf("%c", *(*mat + i) + j);
        }
        printf("|\n");
    }
    printf("+");
    for (int i = 0; i<rows;i++)
        printf("-");
    printf("+");

}

void food(int *res, int *snake, int len, int rows, int cols){
    int c= rows * cols;
    while (1){
        int a = rand() % c;
        int b = 0;

        for (int i=0; i< len; i++){ //проверка занята ли ячейка змейкой
            if (*(snake +i) == a){
                b=1;
                break;
            }
        }
        if (!b){
            *res = a;
            return;
        }
    }
}

int check(int head, int *snake, int len){
    for (int i = 0; i < len; i++){
        if (*(snake + i) == head){
            return 1;
        }
    }
}

int main(){
    int rows;
    int cols;
    printf("введите размер поля (столбцы и строки должны быть больше 5\n)");
    scanf("%d %d",&rows,&cols);
    if (rows<5 || cols<5){
        printf("некорректный размер");
        return 1;
    }
    char **mat = malloc(rows * sizeof(*mat));
    if (mat == NULL){
        printf("Ошибка выделения памяти\n");
        return 1;
    }
    for (int i = 0; i < rows; i++) {
        *(mat + i) = malloc(cols * sizeof(**mat));
        if (*(mat + i) == NULL) {
            printf("Ошибка выделения памяти!\n");
            for (int k = 0; k < i; k++) free(*(mat + k));
            free(mat);
            return 1;
        }
    }
    int a = rows * cols;
    int *snake = calloc(a, sizeof(*snake));
    if (snake == NULL) {
        printf("Ошибка выделения памяти!\n");
        for (int i = 0; i < rows; i++) free(*(mat + i));
        free(mat);
        return 1;
    }


    int len =4;
    int s_y= rows / 2;
    int s_x = cols / 2-2;
    


}