// Pide por teclado un valor numérico
/// Muestra por pantalla ese valor elevado al cubo
#include <stdio.h>

int main(){
    int valor;
    printf("Dame un número:\n");
    scanf("%d", &valor);

    printf("El cubo del número es %d", valor*valor*valor);
    return 0;
}