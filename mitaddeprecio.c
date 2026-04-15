#include <stdio.h>

int main(){

    printf("ingrese el precio del producto: ");
    float precio;
    scanf("%f", &precio);

    printf("El precio a la mitad es: %.2f", precio/2);
    return 0;
}