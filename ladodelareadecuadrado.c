#include <stdio.h>
#include <math.h>

int main(){

    double lado=0, area;

    printf("ingrese el area del cuadrado: ");
    scanf("%lf", &area);

    lado = sqrt(area);

    printf("el lado del cuadrado mide: %.2lf", lado);

    return 0;
}