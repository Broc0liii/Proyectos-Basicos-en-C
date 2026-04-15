#include <stdio.h>

int main(){

    int n;

    printf("ingrese un numero entero: ");
    scanf("%d", &n);

    if(n<0){
    printf("es negativo");
    }else if(n>0){
    printf("es positivo");
    }else{
    printf("tu numero es cero");
    }

    return 0;

}