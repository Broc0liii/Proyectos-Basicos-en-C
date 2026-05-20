#include <stdio.h>

void hola(int e, char n[20]);

int main(){

    int edad;
    char nombre[20];

    printf("MAYOR O MENOR DE EDAD\n");
    printf("Ingresa tu primer nombre: ");
    scanf("%s", &nombre);

    printf("Ingresa tu edad: ");
    scanf("%d", &edad);

    hola(edad, nombre);

    return 0;
}

void hola(int e, char n[20]){
    if(e>17)
    printf("Hola %s, eres mayor de edad", n);
    else
    printf("Hola %s, eres menor de edad", n);
}