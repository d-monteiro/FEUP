#include <stdio.h>

void multiEspecial(int n, int v1[], int v2[], int vRet[]) {
    for (int i = 0; i < n; i++) {
        vRet[i] = v1[i] * v2[(n - 1) - i];
    }
}

int main() {
    int n;
    printf("Quantos elementos? ");
    scanf("%d", &n);

    int v1[n], v2[n], vRet[n];

    printf("Vetor 1: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &v1[i]);

    printf("Vetor 2: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &v2[i]);

    multiEspecial(n, v1, v2, vRet);

    printf("Multiplicacao especial: {");
    for (int i = 0; i < n; i++) {
        printf("%d", vRet[i]);
        if (i < n - 1) printf(" ");
    }
    printf("}\n");

    return 0;
}
