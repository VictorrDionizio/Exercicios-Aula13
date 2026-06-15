#include <stdio.h>

void comissao(float *preco1, float *preco2) {
    *preco1 = *preco1 * 1.10;
    *preco2 = *preco2 * 1.10;
}

int main() {
    char nome[100];
    float preco1, preco2;

    printf("Nome do produto: ");
    scanf("%s", nome);

    printf("Preco no supermercado 1: ");
    scanf("%f", &preco1);

    printf("Preco no supermercado 2: ");
    scanf("%f", &preco2);

    comissao(&preco1, &preco2);

    printf("\nProduto: %s\n", nome);
    printf("Supermercado 1: R$ %.2f\n", preco1);
    printf("Supermercado 2: R$ %.2f\n", preco2);

    return 0;
}
