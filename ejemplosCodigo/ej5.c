// Numeros del 1 al 5

#include <stdio.h>

int main(){
    // usando un while
    int cont = 1;
    while(cont <= 5){
        printf("%d",cont);
        cont++;
    }
    printf("\n");
    // usando un for
    for(int i=1;i<=5;i++){
        printf("%d",i);
    }
}