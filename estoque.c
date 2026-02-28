#include <stdio.h>

int main() {
    char produtoA[30] = "Notebook";
    char produtoB[30] = "Smartphone";
    char produtoC[30] = "Tablet";

    unsigned int estoqueA = 30000;
    unsigned int estoqueB = 50000;
    unsigned int estoqueC = 20000;

    float precoA = 3500.00;
    float precoB = 2500.00;
    float precoC = 1500.00;

    unsigned int estoqueMinimoA = 10000;
    unsigned int estoqueMinimoB = 15000;
    unsigned int estoqueMinimoC = 5000;
    
    double valorTotalA = estoqueA * precoA;
    double valorTotalB = estoqueB * precoB;
    double valorTotalC = estoqueC * precoC;

    int resultadoA, resultadoB, resultadoC;

    printf("\n=== PRODUTO A ===\n");
    printf("Produto: %s\n", produtoA);
    printf("Estoque: %u unidades\n", estoqueA);
    printf("Preço: R$ %.2f\n", precoA);
    printf("Valor total em estoque: R$ %.2f\n", valorTotalA);
    printf("Estoque mínimo: %u unidades\n", estoqueMinimoA);

    printf("\n=== PRODUTO B ===\n");
    printf("Produto: %s\n", produtoB);
    printf("Estoque: %u unidades\n", estoqueB);
    printf("Preço: R$ %.2f\n", precoB);
    printf("Valor total em estoque: R$ %.2f\n", valorTotalB);
    printf("Estoque mínimo: %u unidades\n", estoqueMinimoB);

    printf("\n=== PRODUTO C ===\n");
    printf("Produto: %s\n", produtoC);
    printf("Estoque: %u unidades\n", estoqueC);
    printf("Preço: R$ %.2f\n", precoC);
    printf("Valor total em estoque: R$ %.2f\n", valorTotalC);
    printf("Estoque mínimo: %u unidades\n", estoqueMinimoC);

    resultadoA = estoqueA > estoqueMinimoA;
    resultadoB = estoqueB > estoqueMinimoB;
    resultadoC = estoqueC > estoqueMinimoC;

printf("\n=== RESULTADOS ===\n");
printf("Produto A: %s estoque é %s do mínimo.\n", produtoA, resultadoA ? "maior" : "menor ou igual");
printf("Produto B: %s estoque é %s do mínimo.\n", produtoB, resultadoB ? "maior" : "menor ou igual");
printf("Produto C: %s estoque é %s do mínimo.\n", produtoC, resultadoC ? "maior" : "menor ou igual");

printf("\n=== COMPARAÇÕES ENTRE VALOR TOTAL DOS PRODUTOS ===\n");
printf("O valor total de A (R$ %.2f) é maior que o valor total de B (R$ %.2f) : %d\n", valorTotalA, valorTotalB, valorTotalA > valorTotalB);
printf("O valor total de A (R$ %.2f) é maior que o valor total de C (R$ %.2f) : %d\n", valorTotalA, valorTotalC, valorTotalA > valorTotalC);
printf("O valor total de B (R$ %.2f) é maior que o valor total de C (R$ %.2f) : %d\n", valorTotalB, valorTotalC, valorTotalB > valorTotalC);

(valorTotalA > valorTotalB) ? printf("Produto A tem um valor total maior que o Produto B.\n") : printf("Produto A tem um valor total menor ou igual ao Produto B.\n");
(valorTotalA > valorTotalC) ? printf("Produto A tem um valor total maior que o Produto C.\n") : printf("Produto A tem um valor total menor ou igual ao Produto C.\n");
(valorTotalB > valorTotalC) ? printf("Produto B tem um valor total maior que o Produto C.\n") : printf("Produto B tem um valor total menor ou igual ao Produto C.\n");

(valorTotalA > valorTotalB && valorTotalA > valorTotalC)
    ? printf("Produto A tem o maior valor total entre os três produtos.\n")
    : printf("Produto A não tem o maior valor total entre os três produtos.\n");


    return 0;
}