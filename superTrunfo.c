#include <stdio.h>

int main() {
    // CARTA 1: PORTO ALEGRE (RS)
    char codigo1[] = "A01";
    char estado1[] = "RS";
    char cidade1[] = "PORTO_ALEGRE";
    unsigned long populacao1 = 1498855;
    float area1 = 497.0;
    float PIB1 = 81.5;
    int pontos1 = 20;

    float densidade1 = populacao1 / area1;
    float capita1 = (PIB1 * 1000000000) / populacao1;

    // CARTA 2: BELO HORIZONTE (MG)
    char codigo2[] = "B01";
    char estado2[] = "MG";
    char cidade2[] = "BELO_HORIZONTE";
    unsigned long populacao2 = 2530701;
    float area2 = 331.0;
    float PIB2 = 105.8;
    int pontos2 = 35;

    float densidade2 = populacao2 / area2;
    float capita2 = (PIB2 * 1000000000) / populacao2;

    // Área para exibição dos dados da cidade 
    
    printf("\nO código da carta da cidade 1 é %s, o estado da cidade 1 é %s, a cidade 1 escolhida é %s,\nSua população é %lu de habitantes \n", codigo1, estado1, cidade1, populacao1); 
    printf("A área desta cidade é de %.2f km², seu PIB é de R$ %.2f bilhões ", area1, PIB1); 
    printf("e possui mais de %d pontos turísticos \n", pontos1); 
    printf("Sua densidade populacional é de %.2f hab/km² e seu PIB per capita é de R$%.2f por ano. \n", densidade1, capita1);
    
    printf("\nO código da carta da cidade 2 é %s, o estado da cidade 2 é %s, a cidade 2 escolhida é %s,\nSua população é %lu de habitantes \n", codigo2, estado2, cidade2, populacao2); 
    printf("A área desta cidade é de %.2f km², seu PIB é de R$ %.2f bilhões ", area2, PIB2); 
    printf("e possui mais de %d pontos turísticos \n", pontos2); 
    printf("Sua densidade populacional é de %.2f hab/km² e seu PIB per capita é de R$%.2f por ano. \n \n", densidade2, capita2);

    // Cria e inicializa variáveis para usar nas comparações
    int opcao1, opcao2;
    float valor1_carta1 = 0, valor1_carta2 = 0;
    float valor2_carta1 = 0, valor2_carta2 = 0;
    float soma1 = 0, soma2 = 0;

    printf("\n### COMPARAÇÃO SUPER TRUNFO - NÍVEL MESTRE ###\n");

    printf("\nEscolha o primeiro atributo:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos turísticos\n");
    printf("5 - Densidade populacional\n");
    printf("Opção: ");
    scanf("%d", &opcao1);

    //Cria escolha do primeiro valor e regra 
    switch (opcao1) {
        case 1: valor1_carta1 = populacao1; valor1_carta2 = populacao2; break;
        case 2: valor1_carta1 = area1; valor1_carta2 = area2; break;
        case 3: valor1_carta1 = PIB1; valor1_carta2 = PIB2; break;
        case 4: valor1_carta1 = pontos1; valor1_carta2 = pontos2; break;
        case 5: valor1_carta1 = densidade1; valor1_carta2 = densidade2; break;
        default: printf("Opção inválida.\n"); return 0;
    }

    printf("\nEscolha o segundo atributo (diferente do primeiro):\n");
    if (opcao1 != 1) printf("1 - População\n");
    if (opcao1 != 2) printf("2 - Área\n");
    if (opcao1 != 3) printf("3 - PIB\n");
    if (opcao1 != 4) printf("4 - Pontos turísticos\n");
    if (opcao1 != 5) printf("5 - Densidade populacional\n");
    printf("Opção: ");
    scanf("%d", &opcao2);

    if (opcao2 == opcao1) {
        printf("Atributo repetido.\n");
        
    }

    switch (opcao2) {
        case 1: valor2_carta1 = populacao1; valor2_carta2 = populacao2; break;
        case 2: valor2_carta1 = area1; valor2_carta2 = area2; break;
        case 3: valor2_carta1 = PIB1; valor2_carta2 = PIB2; break;
        case 4: valor2_carta1 = pontos1; valor2_carta2 = pontos2; break;
        case 5: valor2_carta1 = densidade1; valor2_carta2 = densidade2; break;
        default: printf("Opção inválida.\n"); return 0;

    }

    printf("\n### RESULTADO DAS COMPARAÇÕES ###\n");

    // Primeira comparação
    printf("\nPrimeiro atributo:\n");
    printf("%s = %.2f | %s = %.2f\n", cidade1, valor1_carta1, cidade2, valor1_carta2);
    if (opcao1 == 5)
        (valor1_carta1 < valor1_carta2) ? printf("Vencedora: %s\n", cidade1) :
        (valor1_carta2 < valor1_carta1) ? printf("Vencedora: %s\n", cidade2) :
        printf("Empate!\n");
    else
        (valor1_carta1 > valor1_carta2) ? printf("Vencedora: %s\n", cidade1) :
        (valor1_carta2 > valor1_carta1) ? printf("Vencedora: %s\n", cidade2) :
        printf("Empate!\n");

    // Segunda comparação
    printf("\nSegundo atributo:\n");
    printf("%s = %.2f | %s = %.2f\n", cidade1, valor2_carta1, cidade2, valor2_carta2);
    if (opcao2 == 5)
        (valor2_carta1 < valor2_carta2) ? printf("Vencedora: %s\n", cidade1) :
        (valor2_carta2 < valor2_carta1) ? printf("Vencedora: %s\n", cidade2) :
        printf("Empate!\n");
    else
        (valor2_carta1 > valor2_carta2) ? printf("Vencedora: %s\n", cidade1) :
        (valor2_carta2 > valor2_carta1) ? printf("Vencedora: %s\n", cidade2) :
        printf("Empate!\n");

    // Soma total
    soma1 = valor1_carta1 + valor2_carta1;
    soma2 = valor1_carta2 + valor2_carta2;

    printf("\nSoma dos atributos:\n");
    printf("%s = %.2f\n", cidade1, soma1);
    printf("%s = %.2f\n", cidade2, soma2);

    (soma1 > soma2) ? printf("\nVENCEDORA FINAL: %s\n", cidade1) :
    (soma2 > soma1) ? printf("\nVENCEDORA FINAL: %s\n", cidade2) :
    printf("\nEmpate!\n");

    printf("\nFim do jogo.\n");
    return 0;
}
