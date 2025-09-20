// Professor, utilizei if else mesmo lendo as instruções que diziam para NÃO USAR, pois quis restringir de A-H, conforme as instruções.

#include <stdio.h>

int main() {
    char estado1, estado2;
    char codigo1[4], codigo2[4];
    char nomeCidade1[100], nomeCidade2[100];
    int populacao1, populacao2;
    float area1, area2;
    float pib1, pib2;
    int pontosTuristicos1, pontosTuristicos2;

    // Validação para estado da Carta 1
    do {
        printf("Digite o estado da Carta 1 (A-H): ");
        scanf(" %c", &estado1);
        if (estado1 < 'A' || estado1 > 'H') {
            printf("Entrada inválida! Digite uma letra entre A e H.\n");
        }
    } while (estado1 < 'A' || estado1 > 'H');

    printf("Digite o código da carta (ex: A01): ");
    scanf(" %3s", codigo1);
    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nomeCidade1);
    printf("Digite a população: ");
    scanf("%d", &populacao1);
    printf("Digite a área em km²: ");
    scanf("%f", &area1);
    printf("Digite o PIB (em bilhões de reais): ");
    scanf("%f", &pib1);
    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos1);

    // Validação para estado da Carta 2
    do {
        printf("\nDigite o estado da Carta 2 (A-H): ");
        scanf(" %c", &estado2);
        if (estado2 < 'A' || estado2 > 'H') {
            printf("Entrada inválida! Digite uma letra entre A e H.\n");
        }
    } while (estado2 < 'A' || estado2 > 'H');

    printf("Digite o código da carta (ex: B02): ");
    scanf(" %3s", codigo2);
    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nomeCidade2);
    printf("Digite a população: ");
    scanf("%d", &populacao2);
    printf("Digite a área em km²: ");
    scanf("%f", &area2);
    printf("Digite o PIB (em bilhões de reais): ");
    scanf("%f", &pib2);
    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos2);

    // Exibir Carta 1
    printf("\n--- CARTA 1 ---\n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da cidade: %s\n", nomeCidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de pontos turísticos: %d\n", pontosTuristicos1);

    // Exibir Carta 2
    printf("\n--- CARTA 2 ---\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da cidade: %s\n", nomeCidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de pontos turísticos: %d\n", pontosTuristicos2);

    return 0;
}
