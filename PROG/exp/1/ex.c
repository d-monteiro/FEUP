#include <stdio.h>
#include <stdlib.h> 

int main(){
    int n = 0;
    printf("Escreve um número inteiro positivo: ");
    scanf("%d", &n);

    for(int i = 1; i < n; i++){
        if(n % i == 0){
            printf("nao e primo\n");
            return 0;
        }
    }

    printf("e primo\n");

    return 0;
}