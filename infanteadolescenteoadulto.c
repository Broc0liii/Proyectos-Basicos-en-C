#include <stdio.h>

int main(){

    int edad;

    printf("Ingrese una edad: ");
    scanf("%d", &edad);

    if(edad<=12){
        printf("Niño");
    }else if(edad>12 && edad<=17){
        printf("Adolescente");
    }else{
        printf("Adulto");
    }

    return 0;
}