#include <stdio.h>

int main(){

    int n;

    printf("MATRIZ CUADRADA, SUMA DE DIAGONAL PRINCIPAL\n");
    printf("Ingrese el tamanio de la matriz: ");
    scanf("%d", &n);

    int matriz[n][n];
    int suma=0;

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            printf("Ingrese los datos de la matriz en la posicion [%d][%d]:\n", i, j);
            scanf("%d", &matriz[i][j]);
            if(i==j)
            suma = suma + matriz[i][j];
        }
    }

    printf("\n");

    printf("MATRIZ CAPTURADA\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            printf(" %d", matriz[i][j]);
        }
        printf("\n"); 
    }

    printf("\n");

    printf("El resultado de la suma de diagonales en la matriz es: %d", suma);

    return 0;
}