#include <stdio.h>
#include <stdlib.h> 
int main(){
    int mg = 0;
    int x[16]={120,-3400,8000,-12000,500,-700,15000,\
        -9000,300,-150,6000,-3000,900,-400,1100,-250};
    return 0;
    for (int i=0;i<16;i++){
        if (abs(x[i])>mg){
            mg=abs(x[i]);
        }
    printf("самый громкий отчет: %d",mg);

    }
    return 0;
}

