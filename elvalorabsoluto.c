#include <stdio.h>
#include <math.h>

int main(){

    int valor, valorabs=0;

    printf("ingrese un numero entero");
    scanf("%d", &valor);

    valorabs = abs(valor);

    printf("el valor absoluto es %d", valorabs);

    return 0;

}