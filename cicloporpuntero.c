#define tam 5
#include <stdio.h>

int main(){

int datos[tam]={0,1,2,3,4};
int *ptr;
ptr = &datos[0];

for(int i=0; i<tam; i++) {
    printf("%d %p\n", *ptr, ptr);
    ptr++;
}

return 0;
}