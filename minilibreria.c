#include <stdio.h>

int esPar(int a1);

int main(){

    int a;

    printf("ES PAR O IMPAR------\n");
    printf("\n");

    printf("Ingrese un numero: ");
    scanf("%d", &a);

    if(esPar(a)==1)
    printf("%d es un numero Par", a);
    else
    printf("%d es un numero Impar", a);


    return 0;
}

int esPar(int a1){
    if(a1%2==0)
    return 1;
    else
    return 0;
}
