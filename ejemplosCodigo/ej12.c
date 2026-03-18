#include <stdio.h>

int main() {
    int v[5] = {1,2,3,4,5};

    v[0] = 44;
    printf("%d\n", v[0]);

    for (int i = 0; i<5; i++)
    {
        printf("Posición %d: %d\n", i, v[i]);
    }
    
}