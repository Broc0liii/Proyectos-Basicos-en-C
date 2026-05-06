#include <stdio.h>

int main(){

    int matriz[2][2]={{1, 2}, {3, 4}};
    int n, encontrado=0;

    printf("BUSCAR UN NUMERO EN UNA MATRIZ\n");
    printf("\n");
    printf("Ingrese el numero que quiere buscar: ");
    scanf("%d", &n);


    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            if(n==matriz[i][j]){
                printf("Tu numero esta en la posicion [%d][%d]", i,j);
                encontrado=1;
            }
        }
        printf("\n");
    }

    if(encontrado==0)
        printf("no se encuentra tu numero en la matriz");

    return 0;
}