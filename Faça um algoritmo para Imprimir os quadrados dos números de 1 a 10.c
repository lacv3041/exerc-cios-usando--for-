//Faça um algoritmo para Imprimir os quadrados dos números de 1 a 10 
//1.Comece a contagem a partir de 1.
//2.Continue a contagem enquanto o número for menor ou igual a 10.
//3.Aumente o número em 1 a cada passo.
//4.Para cada número, calcule o seu quadradro ( multiplicando o número por ele mesmo).
//5.Exiba o resultado.
//6.Pare quando chegar em 10.

#include <stdio.h>

int main(){
    int i;
    for(i=1; i<=10; i++){
        int quadrado = i*i;
        printf("O quadrado de %d é %d\n", i, quadrado);
    }
    return 0;
}