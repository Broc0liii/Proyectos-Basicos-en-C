#include <stdio.h>

int main(){

    int anio;

    printf("Ingrese el año: \n");
    scanf("%d", &anio);

    if((anio%4==0 && anio%100!=0) || anio%400==0){
    printf("%d es bisiesto", anio);
    }else{
    printf("%d no es bisiesto", anio);
}

    return 0;
}