//Faça um algoritmo para Imprimir uma linha de asteriscos

#include <stdio.h>

int main(){
    int i;
    for (i=0; i<=10; i++){
        printf("*");
    }
    printf ("\n");
    return 0;
}

/*Entendendo o Código (Item por Item)
#include <stdio.h>

Esta linha inclui a biblioteca padrão de entrada e saída. Ela é essencial para usar a função printf(), que é o que faz a impressão na tela.

int main() { ... }

A função principal do seu programa. É o ponto de partida de toda a execução.

int i;

Declaramos a variável i do tipo inteiro. Ela vai contar quantas vezes o loop já foi executado.

for (i = 0; i < 10; i++) { ... }

O loop for é a estrela do nosso algoritmo. Ele tem três partes importantes:

i = 0: Inicialização. O contador i começa no valor 0.

i < 10: Condição. O loop continua a executar o que está dentro das chaves ({ ... }) enquanto i for menor que 10. Isso fará com que o loop execute exatamente 10 vezes (para i valendo 0, 1, 2, 3, 4, 5, 6, 7, 8 e 9).

i++: Incremento. A cada rodada, o valor de i é aumentado em 1.

printf("*");

Esta é a instrução que é executada dentro do loop. Ela imprime o caractere *. Como o loop roda 10 vezes, este comando também será executado 10 vezes, um após o outro, na mesma linha.

printf("\n");

Depois que o loop termina, esta linha é executada. O \n é um caractere de nova linha. Ele move o cursor para a linha de baixo. Sem ele, qualquer coisa que você imprimisse depois ficaria colada na mesma linha dos asteriscos.

return 0;

Finaliza o programa, indicando que ele foi executado com sucesso.*/