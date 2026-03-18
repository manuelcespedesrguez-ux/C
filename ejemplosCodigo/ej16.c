#include <stdio.h>

void cambia(int *x){
    *x = 33;
}

int main() {
    int x = 10;
    cambia(&x);
    printf("%d", x);
}