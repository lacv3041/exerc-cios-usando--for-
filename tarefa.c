//Faça um algoritmo para Imprimir números de 1 a 10 

#include <stdio.h>// inclui a biblioteca padrão de entrada e sáida. Ela é necessária para usar a função printf(),que imprime dados na tela

int main() { //Esta é a função principal do programa.Todo programa em C começa sua execução aqui.O int indica que a função retornará um valor inteiro no final.
    int i; //Declara a variável de controle do loop "i"

    // O loop'for' é executado 10 vezes.
    for (i = 1; i <= 10; i++) {
        printf("%d\n", i); //Imprime o valor atual de "i"
    }
    return 0; //indica que o programa doi executadocom sucesso 
    
   }