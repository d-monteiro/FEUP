#include <stdio.h>
#include <math.h>

// distância entre dois pontos
float distancia(float x1, float y1, float x2, float y2){
    return sqrt(pow(x1 - x2, 2) + pow(y1 - y2, 2));
}

// Função para verificar se duas bolas estão em colisão
int colisao(float x1, float y1, float r1, float x2, float y2, float r2){
    float dist = distancia(x1, y1, x2, y2);
    
    // Verifica se a distância é menor que a soma dos raios
    if(dist < (r1 + r2)){
        return 1; // Há colisão
    } 
    else{
        return 0; // Não há colisão
    }
}

int main(){
    float x1, y1, r1, x2, y2, r2;
    
    // primeira bola
    printf("Posicao (x, y) e raio da bola 1? ");
    scanf("%f %f %f", &x1, &y1, &r1);
    
    // segunda bola
    printf("Posicao (x, y) e raio da bola 2? ");
    scanf("%f %f %f", &x2, &y2, &r2);
    
    // resultado da colisão
    if(colisao(x1, y1, r1, x2, y2, r2)){
        printf("As duas bolas estao em colisao.\n");
    } 
    else{
        printf("As duas bolas nao estao em colisao.\n");
    }
    
    return 0;
}