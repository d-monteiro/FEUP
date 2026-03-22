#include <stdio.h>
#include <string.h>

int main() {
    char nome1[] = "Alice";  // Forma simplificada
    char nome2[] = {'A', 'l', 'i', 'c', 'e', '\0'};  // Forma completa
    
    printf("Nome 1: %s\n", nome1);
    printf("Nome 2: %s\n", nome2);
    
    return 0;
}


/*
Função	                    Descrição
strlen(s)                  	Retorna o tamanho da string (sem \0).
strcmp(s1, s2)	            Compara duas strings (0 se forem iguais).
strcpy(dest, orig)      	Copia orig para dest.
strncpy(dest, orig, n)	    Copia no máximo n caracteres.
strcat(dest, orig)      	Concatena orig ao final de dest.
strncat(dest, orig, n)	    Concatena no máximo n caracteres.
strchr(s, c)	            Retorna ponteiro para a primeira ocorrência de c em s.
strstr(s1, s2)          	Retorna ponteiro para s2 dentro de s1 (ou NULL se não encontrar).
*/