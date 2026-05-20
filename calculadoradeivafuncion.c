#include <stdio.h>

void calculadora(float p);

int main(){

    float precio;

    printf("Calculadora de IVA\n");
    printf("\n");
    printf("Ingrese el precio del producto sin IVA:");
    
    scanf("%f", &precio);

    calculadora(precio);

    return 0;
}

void calculadora(float p){
    float iva = (p * 16)/100;
    float total = p + iva;
    printf("El precio del producto mas el iva es de %0.2f", total);
}