#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 2 - Comparação das Cartas
// Este código inicial serve como base para o desenvolvimento do sistema de comparação de cartas de cidades. 
// Siga os comentários para implementar cada parte do desafio.

int main() {
    // Definição das variáveis para armazenar as propriedades das cidades
      
    // CARTA 1: PORTO ALEGRE (RS)
    char codigo1[] = "A01";
    char estado1[] = "RS";
    char cidade1[] = "PORTO_ALEGRE";
    unsigned long populacao1 = 1498855;
    float area1 = 497.0;
    float PIB1 = 81.5; //a entrada foi em bilhoes pois a conversão será feita posteriormente
    int pontos1 = 20;
    int opcao;
    
    
    //Cálculo dos atributos da carta  
    float densidade1 = populacao1 / area1 ;
    float capita1 = (PIB1 * 1000000000) / populacao1;
    
    // CARTA 2: BELO HORIZONTE (MG)
    char codigo2[] = "B01";
    char estado2[] = "MG";
    char cidade2[] = "BELO_HORIZONTE";
    unsigned long populacao2 = 2530701;
    float area2 = 331.0;
    float PIB2 = 105.8; //a entrada foi em bilhoes pois a conversão será feita posteriormente
    int pontos2 = 35;
    
    //Cálculo dos atributos da carta
    float densidade2 = populacao2 / area2 ;
    float capita2 = (PIB2 * 1000000000) / populacao2 ; 

    // Área para exibição dos dados da cidade

    printf("\nO código da carta da cidade 1 é %s, o estado da cidade 1 é %s, a cidade 1 escolhida é %s,\nSua população é aproximadamente %lu de habitantes \n", codigo1, estado1, cidade1, populacao1);
    printf("A área desta cidade é de %.2f km², seu PIB é de R$ %.2f bilhões ", area1, PIB1);
    printf("e possui mais de %d pontos turísticos \n", pontos1);
    printf("Sua densidade populacional é de %.2f hab/km² e seu PIB per capita é de R$%.2f por ano. \n", densidade1, capita1);

    printf("\nO código da carta da cidade 2 é %s, o estado da cidade 2 é %s, a cidade 2 escolhida é %s,\nSua população é aproximadamente %lu de habitantes \n", codigo2, estado2, cidade2, populacao2);
    printf("A área desta cidade é de %.2f km², seu PIB é de R$ %.2f bilhões ", area2, PIB2);
    printf("e possui mais de %d pontos turísticos \n", pontos2);
    printf("Sua densidade populacional é de %.2f hab/km² e seu PIB per capita é de R$%.2f por ano. \n \n", densidade2, capita2);

    
    // Menu interativo
    printf("\nEscolha o atributo para comparar:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos turísticos\n");
    printf("5 - Densidade populacional\n");
    printf("Opção: ");
    scanf("%d", &opcao);

    printf("\n### RESULTADO ###\n");

    switch (opcao) {
        case 1:
            printf("Atributo: População\n");
            printf("%s: %lu habitantes\n", cidade1, populacao1);
            printf("%s: %lu habitantes\n", cidade2, populacao2);

            if (populacao1 > populacao2)
                printf("Vencedora: %s\n", cidade1);
            else if (populacao2 > populacao1)
                printf("Vencedora: %s\n", cidade2);
            else
                printf("Empate!\n");
            break;

        case 2:
            printf("Atributo: Área\n");
            printf("%s: %.2f km²\n", cidade1, area1);
            printf("%s: %.2f km²\n", cidade2, area2);

            if (area1 > area2)
                printf("Vencedora: %s\n", cidade1);
            else if (area2 > area1)
                printf("Vencedora: %s\n", cidade2);
            else
                printf("Empate!\n");
            break;

        case 3:
            printf("Atributo: PIB\n");
            printf("%s: R$ %.2f bilhões\n", cidade1, PIB1);
            printf("%s: R$ %.2f bilhões\n", cidade2, PIB2);

            if (PIB1 > PIB2)
                printf("Vencedora: %s\n", cidade1);
            else if (PIB2 > PIB1)
                printf("Vencedora: %s\n", cidade2);
            else
                printf("Empate!\n");
            break;

        case 4:
            printf("Atributo: Pontos turísticos\n");
            printf("%s: %d pontos\n", cidade1, pontos1);
            printf("%s: %d pontos\n", cidade2, pontos2);

            if (pontos1 > pontos2)
                printf("Vencedora: %s\n", cidade1);
            else if (pontos2 > pontos1)
                printf("Vencedora: %s\n", cidade2);
            else
                printf("Empate!\n");
            break;

        case 5:
            printf("Atributo: Densidade populacional (menor vence)\n");
            printf("%s: %.2f hab/km²\n", cidade1, densidade1);
            printf("%s: %.2f hab/km²\n", cidade2, densidade2);

            // lógica invertida e aninhada
            if (densidade1 < densidade2) {
                printf("Vencedora: %s\n", cidade1);
            } else if (densidade2 < densidade1) {
                printf("Vencedora: %s\n", cidade2);
            } else {
                printf("Empate!\n");
            }
            break;

        default:
            printf("Opção inválida. Nenhuma comparação realizada.\n");
            break;
    }

    printf("\nFim do jogo.\n");
    return 0;
}
