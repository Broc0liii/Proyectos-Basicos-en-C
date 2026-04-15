#include <stdio.h>

int main(){

    int cal;

    printf("ingrese la calificacion: ");
    scanf("%d", &cal);

    if(cal<=6){
        printf("reprobado");
    }else if(cal>6){
        printf("aprobado");
    }else

    return 0;

}