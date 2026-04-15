#include <stdio.h>
#include <math.h>

int main(){

    double a, b, h=0;

    printf("ingrese el cateto a");
    scanf("%lf", &a);

    printf("ingrese el cateto b");
    scanf("%lf", &b);

    h = sqrt(pow(a,2) + pow(b,2));

    printf("la hipotenusa es de: %lf", h);

    return 0;
}