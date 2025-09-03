//Faça um algoritmo para Imprimir os números pares de 1 a 20 
#include <stdio.h> //inclui a biblioteca padrão de entrada e saida.É necessária para usar a função printf()

int main(){ //função principal do programa
            //declara a variável de controle do loop'i' do tipo inteiro.
            // Usaremos 'i' para contar de 1 até 20.
            int i; 
            
            //o loop'for' é executado para os números de 1 a 20.
            //1.i = 1: O loop começa com a variável 'i' valendo 1.
            // 2.1 <= 20: O loop continua enquanto 'i' for menor ou igual a 20.
            // 3.i++: Após cada execução do corpo do loop,"i" é incrementado em 1.
            for (i =1; i<=20; i++){
                if (i % 2 == 0) {
                    printf("%d\n", i);
                                                        }
            }
            return 0; 
            
    
}