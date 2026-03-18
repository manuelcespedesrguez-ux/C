#include <stdio.h>

int suma(int a, int b); // Prototipo

void saluda(){
    printf("Hola\n");
}

int main() {
    saluda();
    int r = suma(4, 5);
    printf("%d", r);
    return 0;
}

int suma(int a, int b){
    return a + b;
}