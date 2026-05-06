#include <stdio.h>
#include <windows.h>

int main(){

    for(int i=0; i<6; i++){
        for(int j=0; j<60; j++){
            system("cls"); 
            printf("%02d : %02d\r", i, j);
             Sleep(1000);
        }
    }

    return 0;
}