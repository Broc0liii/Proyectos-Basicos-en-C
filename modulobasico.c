#include <stdio.h>
int main(){

    printf("ingrese un numero entero: ");
    int n;
    float mresultado=0;
    scanf("%d", &n);

    mresultado = (float)(n % 2);

    printf("El residuo de dividir %d entre 2 es %.2f",n,mresultado);

    return 0;
}