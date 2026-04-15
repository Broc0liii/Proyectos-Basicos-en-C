#include <stdio.h>

int main(){

    int tesoro=100;
    int *mapa;

    mapa = &tesoro; // cuando hacemos esto ahora MAPA tiene la direccion de TESORO

    printf("tesoro es %d\n", tesoro);
    printf("direccion de tesoro es %p\n", &tesoro);
    printf("direccion de mapa es %p\n", mapa);

    *mapa = 500;

    printf("ahora tesoro es %d\n", tesoro);

    printf("tesoro %d, mapa %d, tesoro %p, mapa %p", tesoro, *mapa, &tesoro, &mapa);

    return 0;

}