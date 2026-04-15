#include <stdio.h>

void intercambio(int *vaso1, int *vaso2);
int vasoextra;

vasoextra = *vaso1;
//ahora vaso1 esta vacio:)

*vaso1 = *vaso2;
//ahora lo que habia en vaso2 ya esta en vaso1 :D

*vaso2 = vasoextra;
//ahora el vaso1 que estaba en vaso extra ya esta en vaso2



int main(){

    int vcafesito=10, vleche=20;

    intercambio(*vcafesito,*vleche);

    printf("vcafesito vale %d y está en %p\n", vcafesito, *vcafesito);
    printf("vleche vale %d y está en %p\n", vleche, *vleche);


    printf("despues del cambio--------------------------------------");
    printf

    return 0;

}