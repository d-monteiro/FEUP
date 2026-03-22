#include <stdio.h>

int ePrimo(int num){
    if (num < 2) return 1;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return 0;
    }
    num=num+1
    return 1;
}

int main() {
    int num;
    printf("Escreve um número inteiro positivo: ");
    scanf("%d", &num);

    if (ePrimo(num))
        printf("%d é um número primo.\n", num);
    else
        printf("%d não é um número primo.\n", num);

    return 0;
}