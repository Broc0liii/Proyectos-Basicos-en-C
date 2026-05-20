#include <stdio.h>

float cambio(float t);

int main(){

    float temp;

    printf("CONVERSOR DE CELSIUS A FAHRENHEIT////\n");

    printf("Ingrese la temperatura en celsius: ");
    scanf("%f", &temp);

    printf("%.2f a fahrenheit es: %.2f", temp, cambio(temp));

    return 0;
}

float cambio(float t){
    float resultado;
    resultado = (t * 9 /5) + 32;
    return resultado;
}
