#include <stdio.h>

// Desafio Super Trunfo - Países
// Autor: David Macedo Guimaraes
// Data: 04/09/2025

// Variáveis pré-definidas para somente a escolha dos atributos.


int main() {

    // Variável para armazenar a opção do usuário.
    int opcao;

    // Variáveis para a Carta 1.
    char Estado1[] = "MG";
    char Codigo1[] = "MG1";
    char Nome_Cidade1[] = "Belo_Horizonte";
    int Populacao1 = 62415872; 
    float Area1 = 331.35;
    float PIB1 = 105.8;
    int Pontos_Turisticos1 = 15;
    float Densidade1;
    float Per_capita1;
    
    // Variáveis para a Carta 2
    char Estado2[] = "SP";
    char Codigo2[] = "SP1";
    char Nome_Cidade2[] = "Sao_Paulo";
    int Populacao2 = 6748000;
    float Area2 = 1200.25;
    float PIB2 = 300.50;
    int Pontos_Turisticos2 = 15;
    float Densidade2;
    float Per_capita2;

    // Calculo após ler os dados das variaveis.
    Densidade1 = Populacao1 / Area1;
    Per_capita1 = (PIB1 * 1000000000) / Populacao1;
    // PIB em bilhões, então multiplica por 1 bilhão para obter o valor correto do per capita.

    Densidade2 = Populacao2 / Area2;
    Per_capita2 = (PIB2 * 1000000000) / Populacao2;
    // PIB em bilhões, então multiplica por 1 bilhão para obter o valor correto do per capita.

    //Calculo do inverso de densidade populacional1
    float Inverso_Densidade1 = 1 / Densidade1;

    //Calculo do inverso de densidade populacional2
    float Inverso_Densidade2 = 1 / Densidade2;

    //Calcular o Super Poder da carta1
    float Super_Poder1 = Populacao1 + Area1 + (PIB1 * 1000000000) + Pontos_Turisticos1 + Per_capita1 + Inverso_Densidade1;

    //Calculo do Super Poder da carta2
    float Super_Poder2 = Populacao2 + Area2 + (PIB2 * 1000000000) + Pontos_Turisticos2 + Per_capita2 + Inverso_Densidade2;

    //Menu de opções.
while (1)
{
    printf("\nMenu de Opcoes:\n");
    printf("Escolha um atributo para comparar:\n");
    printf("1. Populacao\n");
    printf("2. Area\n");
    printf("3. PIB\n");
    printf("4. Pontos Turisticos\n");
    printf("5. PIB per capita\n");
    printf("6. Densidade populacional\n");
    printf("7. Sair\n");
    printf("\nEscolha uma opção:");
    scanf("%d", &opcao);

    switch (opcao)
    {
    case 1:
        if (Populacao1 > Populacao2) {
                printf("\nCarta 1 - %s (%s) : %d\n", Nome_Cidade1, Estado1, Populacao1);
                printf("Carta 2 - %s (%s) : %d\n", Nome_Cidade2, Estado2, Populacao2);
                printf("Resultado: Carta 1 (%s) venceu!\n", Nome_Cidade1);
            }else if (Populacao1 < Populacao2) {
                printf("\nCarta 1 - %s (%s) : %d\n", Nome_Cidade1, Estado1, Populacao1);
                printf("Carta 2 - %s (%s) : %d\n", Nome_Cidade2, Estado2, Populacao2);
                printf("Resultado: Carta 2 (%s) venceu!\n", Nome_Cidade2);
            }else {
                printf("Empate!\n");
            }
        break;
    case 2:
        if (Area1 > Area2) {
                printf("\nCarta 1 - %s (%s) : %.2f\n", Nome_Cidade1, Estado1, Area1);
                printf("Carta 2 - %s (%s) : %.2f\n", Nome_Cidade2, Estado2, Area2);
                printf("Resultado: Carta 1 (%s) venceu!\n", Nome_Cidade1);
            }else if (Area1 < Area2) {
                printf("\nCarta 1 - %s (%s) : %.2f\n", Nome_Cidade1, Estado1, Area1);
                printf("Carta 2 - %s (%s) : %.2f\n", Nome_Cidade2, Estado2, Area2);
                printf("Resultado: Carta 2 (%s) venceu!\n", Nome_Cidade2);
            }else {
                printf("Empate!\n");
            }
        break;
    case 3:
        if (PIB1 > PIB2) {
                printf("\nCarta 1 - %s (%s) : %.2f\n", Nome_Cidade1, Estado1, PIB1);
                printf("Carta 2 - %s (%s) : %.2f\n", Nome_Cidade2, Estado2, PIB2);
                printf("Resultado: Carta 1 (%s) venceu!\n", Nome_Cidade1);
            }else if (PIB1 < PIB2) {
                printf("\nCarta 1 - %s (%s) : %.2f\n", Nome_Cidade1, Estado1, PIB1);
                printf("Carta 2 - %s (%s) : %.2f\n", Nome_Cidade2, Estado2, PIB2);
                printf("Resultado: Carta 2 (%s) venceu!\n", Nome_Cidade2);
            }else {
                printf("Empate!\n");
            }
        break;
    case 4:
        if (Pontos_Turisticos1 > Pontos_Turisticos2) {
                printf("\nCarta 1 - %s (%s) : %d\n", Nome_Cidade1, Estado1, Pontos_Turisticos1);
                printf("Carta 2 - %s (%s) : %d\n", Nome_Cidade2, Estado2, Pontos_Turisticos2);
                printf("Resultado: Carta 1 (%s) venceu!\n", Nome_Cidade1);
            }else if (Pontos_Turisticos1 < Pontos_Turisticos2) {
                printf("\nCarta 1 - %s (%s) : %d\n", Nome_Cidade1, Estado1, Pontos_Turisticos1);
                printf("Carta 2 - %s (%s) : %d\n", Nome_Cidade2, Estado2, Pontos_Turisticos2);
                printf("Resultado: Carta 2 (%s) venceu!\n", Nome_Cidade2);
            }else {
                printf("Empate!\n");
            }
        break;
    case 5:
        if (Per_capita1 > Per_capita2) {
                printf("\nCarta 1 - %s (%s) : %.2f\n", Nome_Cidade1, Estado1, Per_capita1);
                printf("Carta 2 - %s (%s) : %.2f\n", Nome_Cidade2, Estado2, Per_capita2);
                printf("Resultado: Carta 1 (%s) venceu!\n", Nome_Cidade1);
            }else if (Per_capita1 < Per_capita2) {
                printf("\nCarta 1 - %s (%s) : %.2f\n", Nome_Cidade1, Estado1, Per_capita1);
                printf("Carta 2 - %s (%s) : %.2f\n", Nome_Cidade2, Estado2, Per_capita2);
                printf("Resultado: Carta 2 (%s) venceu!\n", Nome_Cidade2);
            }else {
                printf("Empate!\n");
            }
        break;
    case 6:
        if (Densidade1 < Densidade2) {
                printf("\nCarta 1 - %s (%s) : %.2f\n", Nome_Cidade1, Estado1, Densidade1);
                printf("Carta 2 - %s (%s) : %.2f\n", Nome_Cidade2, Estado2, Densidade2);
                printf("Resultado: Carta 1 (%s) venceu!\n", Nome_Cidade1);
            }else if (Densidade1 > Densidade2) {
                printf("\nCarta 1 - %s (%s) : %.2f\n", Nome_Cidade1, Estado1, Densidade1);
                printf("Carta 2 - %s (%s) : %.2f\n", Nome_Cidade2, Estado2, Densidade2);
                printf("Resultado: Carta 2 (%s) venceu!\n", Nome_Cidade2);
            }else {
                printf("Empate!\n");
            }
        break;
    case 7:
        printf("Saindo do programa.\n");
        return 0;      
    default:
        printf("Opção invalida. Tente novamente.\n");
        break;
    }   
} 
   
return 0;
}

