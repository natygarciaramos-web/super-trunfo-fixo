#include <stdio.h>
#include <string.h>

int main()
{

    /*===========================
        Cadastro da Carta 1
      ==========================*/

    char estado1[50];
    char codigo1[10];
    char cidade1[50];
    int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;

    /*============================
       Cadastro da Carta 2
    =============================*/

    char estado2[50];
    char codigo2[10];
    char cidade2[50];
    int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;

    /*============================
     Entrada de dados - Carta 1
     ===========================*/

    printf("=== Cadastro da Carta 1 ===\n");

    printf("Estado: ");
    scanf("%S", estado1);

    printf("Codigo da carta:");
    scanf("%s", codigo1);

    printf("Nome da cidade :");
    scanf(" %[^\n]", cidade1);

    printf("População: ");
    scanf("%d", &populacao1);

    printf("Area (km²): ");
    scanf("%f", &area1);

    printf("PIB (Em bilhoes): ");
    scanf("%f", &pib1);

    printf("Numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos1);
    getchar();
    /*==============================
        Entrada de dados - Carta 2
      =============================*/
    getchar();
    printf("\n=== Cadastro da Carta 2 ===\n");

    printf("Estado: ");
    scanf(" %[^\n]", estado2);

    printf("Codigo da carta: ");
    scanf("%s", codigo2);

    printf("Nome da cidade: ");
    scanf(" %[^\n]", cidade2);

    printf("Populacao: ");
    scanf("%d", &populacao2);

    printf("Area (Km²): ");
    scanf("%f", &area2);

    printf("PIB (em bilhoes): ");
    scanf("%f", &pib2);

    printf("Numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos2);

    /* =============================
       Cálculos
       =============================*/

    float densidade1 = populacao1 / area1;
    float densidade2 = populacao2 / area2;

    float pibPerCapita1 = (pib1 * 1000000000) / populacao1;
    float pibPerCapita2 = (pib2 * 1000000000) / populacao2;

    /* ===============================
        Comparação de cartas
        Atributo escolhido: POPULAÇÃO
        ==============================*/

    printf("\n===========================\n");
    printf("Comparacao de cartas (Atributo: Populacao)\n\n");

    printf("Carta 1 - %s (%s): %d\n", cidade1, estado1, populacao1);
    printf("Carta 2 - %s (%s): %d\n", cidade2, estado2, populacao2);

    if (populacao1 > populacao2)
    {
        printf("\nResultado: Carta 1 (%s) venceu!\n", cidade1);
    }
    else if (populacao2 > populacao1)
    {
        printf("\nResultado: Carta 2 (%s) venceu!\n", cidade2);
    }
    else
    {
        printf("\nResultado: Empate!\n");
    }

    /*=======================================
    Exibição dos cálculos extras
    =========================================*/

    printf("\n--- Informacoes  adicionais ---\n");
    printf("%s - Densidade Populacional: %.2f hab/Km²\n", cidade1, densidade1);
    printf("%s - Densidade Populacional: %.2f hab/Km²\n", cidade2, densidade2);

    printf("%s - PIB per capita: %.2f\n", cidade1, pibPerCapita1);
    printf("%s - PIB per capita: %.2f\n", cidade2, pibPerCapita2);
}
