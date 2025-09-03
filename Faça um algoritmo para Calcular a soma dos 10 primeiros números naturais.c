//Faça um algoritmo para Calcular a soma dos 10 primeiros números naturais 

#include <stdio.h>

int main(){
    int i = 0, soma = 0;
    for(i = 1; i <= 10; i++){
        soma += i; 
}
    printf(" A soma dos 10 primeiros números naturais é: %d\n", soma);
    return 0;
}