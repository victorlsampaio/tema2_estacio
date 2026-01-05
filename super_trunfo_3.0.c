#include <stdio.h>

int main() {
    // Variáveis Carta 1
    char estado1, codigo1[5], nome1[50];
    unsigned long int pop1;
    int pontos1;
    float area1, pib1, densidade1, pibCapita1, superPoder1;

    // Variáveis Carta 2
    char estado2, codigo2[5], nome2[50];
    unsigned long int pop2;
    int pontos2;
    float area2, pib2, densidade2, pibCapita2, superPoder2;

    // Entrada de Dados - Carta 1
    printf("--- Cadastro Carta 1 ---\n");
    printf("Estado (A-H): "); scanf(" %c", &estado1);
    printf("Código: "); scanf("%s", codigo1);
    printf("Cidade: "); scanf(" %[^\n]", nome1);
    printf("População: "); scanf("%lu", &pop1);
    printf("Área (km²): "); scanf("%f", &area1);
    printf("PIB (bilhões): "); scanf("%f", &pib1);
    printf("Pontos Turísticos: "); scanf("%d", &pontos1);

    // Cálculos Carta 1
    densidade1 = (float)pop1 / area1;
    pibCapita1 = (pib1 * 1000000000) / pop1;
    superPoder1 = (float)pop1 + area1 + (pib1 * 1000000000) + pontos1 + pibCapita1 + (1.0 / densidade1);

    // Entrada de Dados - Carta 2
    printf("\n--- Cadastro Carta 2 ---\n");
    printf("Estado (A-H): "); scanf(" %c", &estado2);
    printf("Código: "); scanf("%s", codigo2);
    printf("Cidade: "); scanf(" %[^\n]", nome2);
    printf("População: "); scanf("%lu", &pop2);
    printf("Área (km²): "); scanf("%f", &area2);
    printf("PIB (bilhões): "); scanf("%f", &pib2);
    printf("Pontos Turísticos: "); scanf("%d", &pontos2);

    // Cálculos Carta 2
    densidade2 = (float)pop2 / area2;
    pibCapita2 = (pib2 * 1000000000) / pop2;
    superPoder2 = (float)pop2 + area2 + (pib2 * 1000000000) + pontos2 + pibCapita2 + (1.0 / densidade2);

    // Comparação de Cartas
    printf("\nComparação de Cartas (1 = Carta 1 vence, 0 = Carta 2 vence):\n");
    printf("População: %d\n", pop1 > pop2);
    printf("Área: %d\n", area1 > area2);
    printf("PIB: %d\n", pib1 > pib2);
    printf("Pontos Turísticos: %d\n", pontos1 > pontos2);
    printf("Densidade Populacional: %d\n", densidade1 < densidade2); // Menor vence
    printf("PIB per Capita: %d\n", pibCapita1 > pibCapita2);
    printf("Super Poder: %d\n", superPoder1 > superPoder2);

    return 0;
}