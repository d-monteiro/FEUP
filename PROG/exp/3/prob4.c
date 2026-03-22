#include <stdio.h>

// f(x) = a * x²
float parabola(float a, float x){
    return a * x * x;
}

int main(){
    float a, inicio, fim, incremento;
    
    // Entrada de dados
    printf("Qual o valor de a? ");
    scanf("%f", &a);
    
    printf("Qual o intervalo? ");
    scanf("%f %f", &inicio, &fim);
    
    printf("Qual o incremento? ");
    scanf("%f", &incremento);
    
    // Cálculo dos valores da função em cada ponto do intervalo
    float x = inicio;
    while(x <= fim){
        float resultado = parabola(a, x);
        printf("f(%.1f)=%.1f\n", x, resultado);
        x += incremento;
    }
    
    return 0;
}