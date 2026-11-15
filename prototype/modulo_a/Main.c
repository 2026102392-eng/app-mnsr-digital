#include <stdio.h>
#include <stdlib.h>
#include "roteiros.h"

int main(void) {
    Obra obras[] = {
        {"Escultura A", "Escultura", "Sala 1", 15},
        {"Escultura B", "Escultura", "Sala 2", 20},
        {"Pintura A", "Pintura", "Sala 3", 25},
        {"Pintura B", "Pintura", "Sala 4", 30},
        {"Fotografia A", "Fotografia", "Sala 5", 20}
    };

    Obra selecionadas[10];
    int total = 0;
    int duracao_total = 0;
    int tempo, opcao;
    const char *tema;
    EstadoRoteiro resultado;

    printf("=== MNSR DIGITAL ===\n");
    printf("Quanto tempo tens? (30, 60 ou 90 minutos): ");
    scanf("%d", &tempo);

    printf("\nEscolhe o teu interesse:\n");
    printf("1 - Escultura\n");
    printf("2 - Pintura\n");
    printf("3 - Fotografia\n");
    printf("Opcao: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1: tema = "Escultura"; break;
        case 2: tema = "Pintura"; break;
        case 3: tema = "Fotografia"; break;
        default:
            printf("Opcao invalida.\n");
            return 1;
    }

    resultado = gerar_roteiro(
        obras, 5, tema, tempo,
        selecionadas, 10, &total, &duracao_total
    );

    if (resultado == TEMPO_INVALIDO) {
        printf("Tempo invalido.\n");
    } else if (resultado == SEM_RESULTADOS) {
        printf("Nao existem obras para essa escolha.\n");
    } else if (resultado == ROTEIRO_OK) {
        printf("\n=== O TEU ROTEIRO ===\n");

        for (int i = 0; i < total; i++) {
            printf("%s - %s - %d minutos\n",
                   selecionadas[i].nome,
                   selecionadas[i].sala,
                   selecionadas[i].duracao);
        }

        printf("Duracao total: %d minutos\n", duracao_total);
    }

    return 0;
}
