//Faça um algoritmo para Mostrar a tabuada do 5

#include <stdio.h>

int main() {
    int numero = 5;
    int i;
    printf("--- Tabudada de %d ---\n", numero);
    for (i = 1; i <= 10; i++) {
        printf("%d * %d = %d\n", numero, i, numero * i);
    }
    return 0;
}
