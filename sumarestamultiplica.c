#include <stdio.h>

int main (){

    int a,b,d,suma,resta,multi;

    printf("Ingrese dos numeros");
    scanf("%d %d", &a, &b);

    printf("elige que quieres hacer");
    printf("1=Sumar, 2=Restar, 3=multiplicar");
    scanf("%d", &d);

    suma=a+b;
    resta=a-b;
    multi=a*b;

    switch (d)
    {
    case 1:
        printf("%d", suma);
        break;
    
    case 2:
    printf("%d", resta);
        break;

    case 3:
    printf("%d", multi);
    break;
    }

    return 0;
}