#include <stdio.h>
#include <string.h>

int main() {
    char nombre [6] = "Pedro";
    // P e d r o

    printf("%c\n", nombre[1]);
    printf("%s\n", nombre);

    int l = strlen("Hola");
    char destino[20];
    strcpy(destino, "Hola");
    strcmp("Ana", "Ana");

    return 0;
}