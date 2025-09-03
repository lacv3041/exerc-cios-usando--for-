//Faça um algoritmo para Contar de 10 até 1 (ordem decrescente)

#include <stdio.h>

//1.Comece a contagem a partir de 10.
//2.Continue a contagem enquanto o número for maior ou igual a 1.
//3.Diminua o número em 1 a cada passo.
//4.Pare quando chegar em 1.
int main(){
    //Declaramos uma variável inteira 'i' para ser o nosso contador.
    //Ela vai controlar o loop.
    int i;
    for(i=10; i>=1; i--){
        printf("%d\n", i);
    }
    return 0;
} 