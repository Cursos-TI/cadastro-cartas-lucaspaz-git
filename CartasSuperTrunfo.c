#include <stdio.h>
#include <string.h>

// Estrutura da carta do Super Trunfo
struct Carta {
    char estado;
    char codigo[4];
    char nomeCidade[100];
    unsigned long int populacao;
    float area;
    float pib; // em bilhões
    int pontosTuristicos;
    float densidadePopulacional;
    float pibPerCapita;
    float superPoder;
};

int main() {
    // Banco de cartas pré-definidas
    struct Carta cartas[5];

    // Preenchendo nomes, estados e códigos
    strcpy(cartas[0].nomeCidade, "São Paulo");
    cartas[0].estado = 'A';
    strcpy(cartas[0].codigo, "A01");

    strcpy(cartas[1].nomeCidade, "Rio de Janeiro");
    cartas[1].estado = 'B';
    strcpy(cartas[1].codigo, "B02");

    strcpy(cartas[2].nomeCidade, "Curitiba");
    cartas[2].estado = 'C';
    strcpy(cartas[2].codigo, "C03");

    strcpy(cartas[3].nomeCidade, "Salvador");
    cartas[3].estado = 'D';
    strcpy(cartas[3].codigo, "D04");

    strcpy(cartas[4].nomeCidade, "Recife");
    cartas[4].estado = 'E';
    strcpy(cartas[4].codigo, "E01");

    int escolha1, escolha2;

    // Mostrar opções para o usuário
    printf("Escolha duas cidades para comparar:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d - %s\n", i + 1, cartas[i].nomeCidade);
    }

    printf("Digite o número da primeira cidade: ");
    scanf("%d", &escolha1);
    printf("Digite o número da segunda cidade: ");
    scanf("%d", &escolha2);

    // Corrigir para índice de array (0-4)
    escolha1--;
    escolha2--;

    // Entrada de dados para a primeira carta
    printf("\nPreencha os dados da cidade %s:\n", cartas[escolha1].nomeCidade);
    printf("Populacao: ");
    scanf("%lu", &cartas[escolha1].populacao);
    printf("Area (em km²): ");
    scanf("%f", &cartas[escolha1].area);
    printf("PIB (em bilhoes de reais): ");
    scanf("%f", &cartas[escolha1].pib);
    printf("Numero de Pontos Turisticos: ");
    scanf("%d", &cartas[escolha1].pontosTuristicos);

    // Cálculos carta 1
    cartas[escolha1].densidadePopulacional = (float)cartas[escolha1].populacao / cartas[escolha1].area;
    cartas[escolha1].pibPerCapita = (cartas[escolha1].pib * 1000000000) / cartas[escolha1].populacao;
    cartas[escolha1].superPoder = (float)cartas[escolha1].populacao + cartas[escolha1].area +
                                   (cartas[escolha1].pib * 1000000000) + cartas[escolha1].pontosTuristicos +
                                   cartas[escolha1].pibPerCapita + (1.0 / cartas[escolha1].densidadePopulacional);

    // Entrada de dados para a segunda carta
    printf("\nPreencha os dados da cidade %s:\n", cartas[escolha2].nomeCidade);
    printf("Populacao: ");
    scanf("%lu", &cartas[escolha2].populacao);
    printf("Area (em km²): ");
    scanf("%f", &cartas[escolha2].area);
    printf("PIB (em bilhoes de reais): ");
    scanf("%f", &cartas[escolha2].pib);
    printf("Numero de Pontos Turisticos: ");
    scanf("%d", &cartas[escolha2].pontosTuristicos);

    // Cálculos carta 2
    cartas[escolha2].densidadePopulacional = (float)cartas[escolha2].populacao / cartas[escolha2].area;
    cartas[escolha2].pibPerCapita = (cartas[escolha2].pib * 1000000000) / cartas[escolha2].populacao;
    cartas[escolha2].superPoder = (float)cartas[escolha2].populacao + cartas[escolha2].area +
                                   (cartas[escolha2].pib * 1000000000) + cartas[escolha2].pontosTuristicos +
                                   cartas[escolha2].pibPerCapita + (1.0 / cartas[escolha2].densidadePopulacional);

    // Exibição das cartas
    printf("\nCarta 1:\n");
    printf("Estado: %c\n", cartas[escolha1].estado);
    printf("Codigo: %s\n", cartas[escolha1].codigo);
    printf("Nome da Cidade: %s\n", cartas[escolha1].nomeCidade);
    printf("Populacao: %lu\n", cartas[escolha1].populacao);
    printf("Area: %.2f km²\n", cartas[escolha1].area);
    printf("PIB: %.2f bilhoes de reais\n", cartas[escolha1].pib);
    printf("Pontos Turisticos: %d\n", cartas[escolha1].pontosTuristicos);
    printf("Densidade Populacional: %.2f hab/km²\n", cartas[escolha1].densidadePopulacional);
    printf("PIB per Capita: %.2f reais\n", cartas[escolha1].pibPerCapita);
    printf("Super Poder: %.2f\n", cartas[escolha1].superPoder);

    printf("\nCarta 2:\n");
    printf("Estado: %c\n", cartas[escolha2].estado);
    printf("Codigo: %s\n", cartas[escolha2].codigo);
    printf("Nome da Cidade: %s\n", cartas[escolha2].nomeCidade);
    printf("Populacao: %lu\n", cartas[escolha2].populacao);
    printf("Area: %.2f km²\n", cartas[escolha2].area);
    printf("PIB: %.2f bilhoes de reais\n", cartas[escolha2].pib);
    printf("Pontos Turisticos: %d\n", cartas[escolha2].pontosTuristicos);
    printf("Densidade Populacional: %.2f hab/km²\n", cartas[escolha2].densidadePopulacional);
    printf("PIB per Capita: %.2f reais\n", cartas[escolha2].pibPerCapita);
    printf("Super Poder: %.2f\n", cartas[escolha2].superPoder);

    // Comparações
    int resultadoPopulacao = cartas[escolha1].populacao > cartas[escolha2].populacao;
    int resultadoArea = cartas[escolha1].area > cartas[escolha2].area;
    int resultadoPIB = cartas[escolha1].pib > cartas[escolha2].pib;
    int resultadoPontos = cartas[escolha1].pontosTuristicos > cartas[escolha2].pontosTuristicos;
    int resultadoDensidade = cartas[escolha1].densidadePopulacional < cartas[escolha2].densidadePopulacional;
    int resultadoPIBperCapita = cartas[escolha1].pibPerCapita > cartas[escolha2].pibPerCapita;
    int resultadoSuperPoder = cartas[escolha1].superPoder > cartas[escolha2].superPoder;

    // Exibição comparações
    printf("\nComparacao de Cartas:\n");
    printf("Populacao: Carta 1 venceu (%)");


