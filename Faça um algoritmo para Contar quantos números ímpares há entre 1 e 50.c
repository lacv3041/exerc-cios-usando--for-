//Faça um algoritmo para Contar quantos números ímpares há entre 1 e 50

#include <stdio.h>

int main(){
    int i;
    int quantidade_impares = 0;
    for(i=1; i<=50; i++){
        if(i % 2 != 0){
            quantidade_impares = quantidade_impares + 1; 
        }
        printf("A quantidade de numeros impares entre 1 e 50 é: %d\n", quantidade_impares);
    }
    return 0;
}

/*Entendendo o Código (Item por Item)
 #include <stdio.h>

 Inclui a biblioteca padrão que nos permite usar a função printf() para mostrar o resultado na tela.

 int main() { ... }

 A função principal do programa, onde a execução começa.

 int i;

 Declaração da variável i, que serve como nosso contador para percorrer os números de 1 a 50.

 int quantidade_impares = 0;

 Declaração da variável quantidade_impares. Ela é a nossa acumuladora. É nela que vamos guardar o total de números ímpares que encontrarmos. É muito importante começar com 0, para que a contagem seja precisa.

 for (i = 1; i <= 50; i++) { ... }

 O loop for irá passar por todos os números inteiros de 1 a 50, um por um.

 i = 1: O contador i começa em 1.

 i <= 50: O loop continua enquanto i não passar de 50.

 i++: A cada rodada, i aumenta em 1.

 if (i % 2 != 0) { ... }

 Este é o comando de verificação.

 O % é o operador de módulo. Ele dá o resto da divisão. Por exemplo, 5 % 2 é igual a 1, pois 5 dividido por 2 dá 2 e sobra 1. Já 4 % 2 é igual a 0.

 O != significa "diferente de".

 A linha completa (i % 2 != 0) significa: "Se o resto da divisão de i por 2 for diferente de zero..." Isso é a nossa maneira de verificar se o número é ímpar. Se for, o código dentro das chaves { ... } será executado.

quantidade_impares = quantidade_impares + 1;

Esta linha atualiza o nosso contador. Toda vez que o if encontra um número ímpar, ele executa esta linha, somando 1 à variável quantidade_impares.

printf("A quantidade de numeros impares entre 1 e 50 é: %d\n", quantidade_impares);

Depois que o loop for termina de percorrer todos os números, esta linha imprime o resultado final, que está guardado em quantidade_impares.

return 0;

Finaliza o programa.*/
