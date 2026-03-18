#include <stdio.h>

int main() {
    
    int v = 20;
    int *p = &v;

    print("%d\n", *p); // 20
    print("%d\n", v);  // 20

    int x;
    scanf("%d", x); // Input 30

}