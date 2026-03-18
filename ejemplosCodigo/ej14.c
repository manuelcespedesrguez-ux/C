#include <stdio.h>

int main(){
    int x = 10;
    // x vale 10 
    // &x es la dirección de memoria que vale 0x100

    printf("%d\n", x);    
    printf("%p\n", &x);

    int *p = &x; 

    // x vale 10 
    // &x la dirección de memoria donde esta 10
    // p la dirección de memoria donde esta 10
    // *p vale 10

    printf("%d\n", *p);
}