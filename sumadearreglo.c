#include <stdio.h>

int main(){
    int arreglo[5];
    int suma=0;

    printf("Escriba los 5 numeros que tendra su arreglo: ");
    for(int i=0; i<5; i++){
        scanf("%d", &arreglo[i]);
        suma=suma+arreglo[i];
    }

    printf("Al sumar todos los numeros el resultado es: %d", suma);

    return 0;
}