#include <stdio.h>

int main(){
    int numero;
    printf("Inserta un número:");
    scanf("%d", &numero); // Le pasamos la dirección de mem del número
    printf("\n");
    printf("El número has insertado es %d", numero);
    return 0;
}