#include <stdio.h>
#define tamx 2
#define tamy 3

int main() {
    int datos[tamx][tamy] = {{1, 2, 3}, {4, 5, 6}}; 
    int *ptr;

    ptr = &datos[0][0]; // Falta el ; aqui

    for(int i = 0; i < tamx; i++) {
        for(int j = 0; j < tamy; j++) { // Aqui usamos j < tamy
            printf("%d en dir: %p | ", *ptr, ptr); // Variables fuera de ""
            ptr++;
        }
        printf("\n"); // Es printf con f
    }
    
    return 0;
}
