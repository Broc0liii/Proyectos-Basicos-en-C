#include <stdio.h>

int main(){

    int a, b, c;

    printf("Ingrese los lados del tringulo\n");

    printf("A: \n");
    scanf("%d", &a);

    printf("B: \n");
    scanf("%d", &b);

    printf("C: \n");
    scanf("%d", &c);

    if((a+b>c) && (c+a>b) && (b+c>a)){
        printf("tu triangulo es valido");
    }else{
        printf("tu triangulo no es valido");
    }

    return 0;
}