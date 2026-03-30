#include <stdio.h>
#include <stdlib.h>

int main(){

    int n, i, moneda;
    int cara = 0, seca = 0;

    printf("Cantidad de lanzamientos: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){

        moneda = rand() % 2;

        if(moneda == 0){
            printf("Cara\n");
            cara++;
        }
        else{
            printf("Seca\n");
            seca++;
        }
    }

    printf("\nTotal Cara: %d", cara);
    printf("\nTotal Seca: %d", seca);

    return 0;
}
