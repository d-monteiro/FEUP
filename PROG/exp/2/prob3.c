#include <stdio.h>

int main(){
    float resposta = 0;
    float altura=0;
    char sexo;
    printf("Altura?");
    scanf("%f", &altura);
    printf("Sexo?");
    
    scanf(" %c", &sexo);

    if(sexo=='M'){
        resposta = 72.7*altura-58;
    }
    else{
        resposta = 62.1*altura-44.7;
    }
    printf("%.2f\n", resposta );
    return 0;
}
