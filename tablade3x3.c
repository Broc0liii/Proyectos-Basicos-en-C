#include <stdio.h>

int main(){
    int matriz[3][3];

    printf("Matriz 3x3\n");

    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            printf("Ingrese los datos de la posicion [%d][%d]\n", i,j);
            scanf("%d", &matriz[i][j]);
        }
    }

    printf(" \n");

    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            printf("%d  ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}