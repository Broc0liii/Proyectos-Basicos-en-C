#include <stdio.h>
int main(){

    int n;
    float f;

    printf("ingrese un numero entero");
    scanf("%d", &n);
    printf("ingrese un numero flotante");
    scanf("%f", &f);

   printf("Tus numeros son: %d y %.2f ", n, f);
    return 0;
}