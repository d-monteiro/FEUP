#include <stdio.h>


int main() {
    float alunos[4][4];

    for (int i = 0; i < 4; i++) {
        printf("Dados do aluno %d: ", i + 1);
        scanf("%f %f %f", &alunos[i][0], &alunos[i][1], &alunos[i][2]);
        alunos[i][3] = (alunos[i][1] + alunos[i][2]) / 2;
    }

    printf("\nNumero\tNota 1\tNota 2\tMedia\n");
    for (int i = 0; i < 4; i++) {
        printf("%.0f\t%.0f\t%.0f\t%.1f\n", alunos[i][0], alunos[i][1], alunos[i][2], alunos[i][3]);
    }

    return 0;
}
