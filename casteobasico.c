#include <stdio.h>

int main(){
    printf("ingrese el primer numero: ");
    int n1;
    scanf("%d", &n1);

    printf("ingrese el segundo numero: ");
    int n2;
    scanf("%d", &n2);
    
    float promedio = (float)(n1+n2)  /2;
    printf("el promedio de los numeros es: %.2f", promedio);
    
    return 0;
}