#include <stdio.h>

int main(){

    int c;
    float f=0;

    printf("ingrese una temperatura en celcius: ");
    scanf("%d", &c);
    
    f=((float)c * 9 / 5) + 32;

   printf("la temp en Fahrenheit es: %.2f", f);
    return 0;
}