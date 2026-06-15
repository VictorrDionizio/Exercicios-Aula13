#include <stdio.h>

int main() {
    char nome[100];
    float preco1, preco2;

    printf("Nome do produto: ");
    scanf("%s", nome);

    printf("Preco no supermercado 1: ");
    scanf("%f", &preco1);

    printf("Preco no supermercado 2: ");
    scanf("%f", &preco2);

    printf("\nProduto: %s\n", nome);
    printf("Supermercado 1: R$ %.2f\n", preco1);
    printf("Supermercado 2: R$ %.2f\n", preco2);

    return 0;
}
