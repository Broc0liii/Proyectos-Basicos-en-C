#include <stdio.h>

int main(){

    int arreglo[10];
    int max=0;

    printf("Ingrese 10 numeros");
    for(int i=0; i<10; i++){
        scanf("%d", &arreglo[i]);
        if(max<arreglo[i]){
            max=arreglo[i];
        }
    }

    printf("El numero mas grande es: %d", max);

    return 0;
}