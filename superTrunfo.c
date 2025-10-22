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

     // Comparação de Cartas:
    // Desenvolva a lógica de comparação entre duas cartas.
    // Utilize estruturas de decisão como if, if-else para comparar atributos como população, área, PIB, etc.
 
    if (populacao1 > populacao2) {
    printf ("Cidade 1 tem maior população!\n");
  } else {
    printf("Cidade 2 tem maior população! \n");
  }

  if (area1 > area2) {
    printf ("Cidade 1 tem maior área!\n");
  } else {
    printf("Cidade 2 tem maior área! \n");
  }    

  if (PIB1 > PIB2) {
    printf ("Cidade 1 tem maior PIB!\n");
  } else {
    printf("Cidade 2 tem maior PIB! \n");
  }

   if (pontos1 > pontos2) {
    printf ("Cidade 1 tem mais pontos turísticos!\n");
  } else {
    printf("Cidade 2 tem mais pontos turísticos! \n");
  }

   if (densidade1 < densidade2) {
    printf ("Cidade 1 tem menor densidade populacional!\n");
  } else {
    printf("Cidade 2 tem menor densidade populacional! \n");
  }


    // Exibição dos Resultados:
    // Após realizar as comparações, exiba os resultados para o usuário.
    // Certifique-se de que o sistema mostre claramente qual carta venceu e com base em qual atributo.
        
   
    char* atributo = "Densidade populacional"; //Escolha do atributo 'Densidade Populacional' por utilizar uma lógica inversa (o menor é 'melhor')
    // utilizado o char* por se tratar de uma string constante, onde não haverá modificação, caso fosse ser modificada, utilizaria char[] atributo
    float valor1 = densidade1;
    float valor2 = densidade2;
    
    // Exibição da comparação conforme requisito
    printf("\nComparação de cartas (Atributo: %s):\n", atributo);
    printf("Carta 1 - %s (%s): %.2f\n", cidade1, estado1, valor1);
    printf("Carta 2 - %s (%s): %.2f\n\n", cidade2, estado2, valor2);

    // Lógica de comparação
    // Aqui a lógica é inversa, pois vence o menor valor
    if (valor1 < valor2) {
        printf("Resultado: Carta 1 (%s) venceu!\n", cidade1);
    } else {
        printf("Resultado: Carta 2 (%s) venceu!\n", cidade2);
    }


    return 0;
}