#include <stdio.h>

int main(){

int descuento;
float precio, preciof=0, pdescuento=0;

printf("ingrese el precio de su producto: ");
scanf("%f", &precio);

printf("ingrese el descuento que tiene: ");
scanf("%d", &descuento);

pdescuento= (float)(precio * descuento/100);
preciof = precio - pdescuento;

printf("el precio con el descuento es de %.2f", preciof);
return 0;
}