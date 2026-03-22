#include <stdio.h>

void dobrar(int num) { 
    num = num * 2; 
    printf("Dentro da função: num = %d\n", num);
}

int main() {
    int x = 5;
    printf("Antes da função: x = %d\n", x);
    dobrar(x);
    printf("Depois da função: x = %d\n", x); // x NÃO muda!
    return 0;
}
