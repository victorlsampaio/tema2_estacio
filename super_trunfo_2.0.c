#include <stdio.h>

int main() {
    // Variáveis Carta 1
    char estado1, codigo1[5], nome1[50];
    int pop1, pontos1;
    float area1, pib1, densidade1, pibCapita1;

    // Variáveis Carta 2
    char estado2, codigo2[5], nome2[50];
    int pop2, pontos2;
    float area2, pib2, densidade2, pibCapita2;

    // Cadastro da Carta 1
    printf("--- Cadastro da Carta 1 ---\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado1);
    printf("Código: ");
    scanf("%s", codigo1);
    printf("Cidade: ");
    scanf(" %[^\n]", nome1);
    printf("População: ");
    scanf("%d", &pop1);
    printf("Área (km²): ");
    scanf("%f", &area1);
    printf("PIB (em bilhões): ");
    scanf("%f", &pib1);
    printf("Pontos Turísticos: ");
    scanf("%d", &pontos1);

    // Cálculos Carta 1
    densidade1 = (float)pop1 / area1;
    pibCapita1 = (pib1 * 1000000000) / pop1;

    // Cadastro da Carta 2
    printf("\n--- Cadastro da Carta 2 ---\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado2);
    printf("Código: ");
    scanf("%s", codigo2);
    printf("Cidade: ");
    scanf(" %[^\n]", nome2);
    printf("População: ");
    scanf("%d", &pop2);
    printf("Área (km²): ");
    scanf("%f", &area2);
    printf("PIB (em bilhões): ");
    scanf("%f", &pib2);
    printf("Pontos Turísticos: ");
    scanf("%d", &pontos2);

    // Cálculos Carta 2
    densidade2 = (float)pop2 / area2;
    pibCapita2 = (pib2 * 1000000000) / pop2;

    // Exibição Carta 1
    printf("\nCarta 1:\n");
    printf("Estado: %c\nCódigo: %s\nNome: %s\n", estado1, codigo1, nome1);
    printf("População: %d\nÁrea: %.2f km²\nPIB: %.2f bilhões\n", pop1, area1, pib1);
    printf("Pontos Turísticos: %d\n", pontos1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
    printf("PIB per Capita: %.2f reais\n", pibCapita1);

    // Exibição Carta 2
    printf("\nCarta 2:\n");
    printf("Estado: %c\nCódigo: %s\nNome: %s\n", estado2, codigo2, nome2);
    printf("População: %d\nÁrea: %.2f km²\nPIB: %.2f bilhões\n", pop2, area2, pib2);
    printf("Pontos Turísticos: %d\n", pontos2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("PIB per Capita: %.2f reais\n", pibCapita2);

    return 0;
}