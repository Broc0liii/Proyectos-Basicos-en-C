#include <stdio.h>
int main(){
    char nom;
    printf("Ingrese su nombre: ");
    scanf("%c", &nom);

    printf("La inicial de su nombre es: %c", nom);
    return 0;
}