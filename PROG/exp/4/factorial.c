/*
INÍCIO
    LER número n
    SE n < 0 ENTÃO
        ESCREVER "Erro: número negativo"
    SENÃO SE n == 0 OU n == 1 ENTÃO
        ESCREVER 1
    SENÃO
        MULTIPLICAR n PELO FATORIAL DE (n - 1)
FIM
*/




















#include <stdio.h>

int fatorial(int n) {
    if (n == 0 || n == 1) return 1; // Caso base
    return n * fatorial(n - 1); // Chamada recursiva
}

int main() {
    int num;
    printf("Digite um número inteiro positivo: ");
    scanf("%d", &num);

    if (num < 0)
        printf("Fatorial não está definido para números negativos.\n");
    else
        printf("Fatorial de %d é %d\n", num, fatorial(num));

    return 0;
}