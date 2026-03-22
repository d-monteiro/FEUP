#include <stdio.h>
#include <stdlib.h>  // Necessário para malloc e free

void trocaValores(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    // 1. Declaração e uso básico de apontadores
    int x = 10;
    int *ptr = &x; // ptr armazena o endereço de x

    printf("1. Apontador e Variáveis\n");
    printf("Valor de x: %d\n", x);
    printf("Endereço de x: %p\n", &x);
    printf("Valor de ptr (endereço de x): %p\n", ptr);
    printf("Valor apontado por ptr: %d\n\n", *ptr);

    // 2. Modificando o valor de uma variável através do ponteiro
    *ptr = 20;
    printf("2. Modificando valor via apontador\n");
    printf("Novo valor de x: %d\n\n", x);

    // 3. Ponteiros e arrays
    int array[] = {1, 2, 3, 4, 5};
    int *arrPtr = array; // Ponteiro para o primeiro elemento

    printf("3. Apontadores e Arrays\n");
    printf("Primeiro elemento: %d\n", *arrPtr);
    printf("Segundo elemento (via aritmética de apontadores): %d\n", *(arrPtr + 1));
    printf("Terceiro elemento (usando array normal): %d\n\n", array[2]);

    // 4. Ponteiros e Funções (Passagem por Referência)
    int a = 5, b = 10;
    printf("4. Apontadores e Funções\n");
    printf("Antes da troca: a = %d, b = %d\n", a, b);
    trocaValores(&a, &b);
    printf("Depois da troca: a = %d, b = %d\n\n", a, b);

    // 5. Alocação Dinâmica de Memória
    int *p = (int *)malloc(3 * sizeof(int)); // Aloca memória para 3 inteiros
    if (p == NULL) {
        printf("Erro ao alocar memória.\n");
        return 1;
    }

    p[0] = 10;
    p[1] = 20;
    p[2] = 30;
    p[3] = 40; // Erro: acessando memória além do que foi alocado

    printf("5. Alocação Dinâmica de Memória\n");
    printf("Valores alocados: %d, %d, %d\n", p[0], p[1], p[2]);
    printf("Endereços alocados: %p, %p, %p\n\n", &p[0], &p[1], &p[2]);
    //printf("Endereço do ponteiro p: %d\n", p[3]);

    // Liberar a memória alocada
    free(p);

    return 0;
}
