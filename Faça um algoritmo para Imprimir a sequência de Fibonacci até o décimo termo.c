//Faça um algoritmo para Imprimir a sequência de Fibonacci até o décimo termo

#include <stdio.h>
int main(){
    // Declaramos as variáveis necessárias.
    // 'termo1' e 'termo2' guardam os dois números anteriores na sequência.
    // 'proximo_termo' guardará o resultado da soma.
    // 'i' será nosso contador do loop.
    int termo1 = 0;
    int termo2 = 1;
    int proximo_termo;
    int i;
    // Imprimimos os dois primeiros termos da sequência, que já conhecemos
printf("Sequencia de Fibonacci até o decimo termo:\n");
printf("%d, %d", termo1,termo2);
    // O loop 'for' vai de 3 a 10, para calcular os termos restantes (do terceiro ao décimo).
    // 1. Início: 'i = 3' - Começamos no terceiro termo.
    // 2. Condição: 'i <= 10' - Paramos no décimo termo.
    // 3. Incremento: 'i++' - Aumentamos o contador de 1 em 1.    
    for(i=3; i<=10;i++){
        printf (",%d", proximo_termo);
        
     termo1=termo2;
     termo2=proximo_termo;   
    }
    printf("\n");
    return 0;
}
/*Entendendo o Código (Item por Item)
#include <stdio.h>

Esta linha inclui a biblioteca de entrada e saída, necessária para usar a função printf().

int main() { ... }

A função principal onde o programa começa a ser executado.

int termo1 = 0;, int termo2 = 1;

Declaramos e inicializamos as variáveis termo1 e termo2 com os dois primeiros números da sequência de Fibonacci, que são 0 e 1, respectivamente.

int proximo_termo;

Declaramos uma variável para guardar o resultado da soma dos dois termos anteriores.

int i;

Declaramos a variável i para ser o contador do nosso loop.

printf("Sequencia de Fibonacci...");

Simplesmente imprime um cabeçalho para que o resultado fique mais claro.

printf("%d, %d", termo1, termo2);

Imprimimos os dois primeiros termos, 0 e 1, que já estão definidos.

for (i = 3; i <= 10; i++) { ... }

O loop for é configurado para rodar 8 vezes (de 3 a 10), o que nos dará os 8 termos restantes para completar os 10.

proximo_termo = termo1 + termo2;

A cada repetição, calculamos o próximo termo somando os valores de termo1 e termo2.

printf(", %d", proximo_termo);

Imprimimos o proximo_termo logo depois. A vírgula (,) antes do %d garante que os números sejam separados por vírgula na saída.

termo1 = termo2;

Esta linha move o valor de termo2 para termo1. Por exemplo, se termo2 era 1, agora termo1 também será 1.

termo2 = proximo_termo;

Esta linha move o valor de proximo_termo (o número que acabamos de calcular) para termo2.

printf("\n");

Adiciona uma quebra de linha final para que o resultado não se junte com a linha de comando.

return 0;

Finaliza o programa com sucesso.*/