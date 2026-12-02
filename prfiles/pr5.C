#include <stdio.h>
#define N 10
int main(){
    double re[N]={100,200,300,400,-500,-600,-700,800,900,23};
    double im[N]={4,50,-90,63,70,44,11,122,65,87};
    printf("отчеты\n");
    for (int i = 0; i < N; i++) {
        printf("s[%d] = %.1f + j*(%.1f)\n", i, re[i], im[i]);
    }
    printf("\nэнергия сигнала\n");
    double E=0;
    for (int k = 0; k < N; k++) {
        E+=(re[k] * re[k]) + (im[k] * im[k]);     

    } 
    printf("E=%1.f\n\n",E);
    double mre=re[0];
    int mi=0;
    for (int i = 0; i < N; i++) {
        if (re[i]>mre){
            mre=re[i];
            mi=i;
        }
    }
    printf("максимальный элемент: %.1f\nего индекс: %d\n",mre,mi);
    return 0;
}