#include <stdio.h>
#include <math.h>

// Função para calcular a distância entre dois pontos
float distancia(float x1, float y1, float x2, float y2){
    return sqrt(pow(x1 - x2, 2) + pow(y1 - y2, 2));
}

int main(){
    float x1, y1, x2, y2;
    
    // primeiro ponto
    printf("Quais as coordenadas do ponto 1? ");
    scanf("%f %f", &x1, &y1);
    
    // segundo ponto
    printf("Quais as coordenadas do ponto 2? ");
    scanf("%f %f", &x2, &y2);
    
    // Cálculo da distância
    float dist = distancia(x1, y1, x2, y2);
    printf("A distancia entre os dois pontos eh %.2f\n", dist);
    
    return 0;
}