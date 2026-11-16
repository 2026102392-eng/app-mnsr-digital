#include <stdio.h>
#include <string.h>
#include "desafios.h"
int main(void) {
    const char *codigos[] = {
        "MNSR001", "MNSR002", "MNSR003"
        };
    const char *pistas[] = {
        "Procura a escultura na primeira sala.",
        "Observa os detalhes da pintura.",
        "Descobre a obra junto à janela."
        };
    int usados[] = {0, 0, 0};
    const int quantidade = 3;
    char entrada[50];
    const char *pista = NULL;
    printf("=== Caca ao Tesouro MNSR ===\n");
    printf("Introduz um codigo (0 para sair).\n");
    while (1) {
        printf("\nCodigo: ");
        if (scanf("%49s", entrada) != 1) {
            printf("Erro na leitura.\n");
            return 1;
        }
        if (strcmp(entrada, "0") == 0) {
            printf("Jogo terminado.\n");
            break;
        }
        EstadoDesafio resultado = validar_codigo(
        entrada, codigos, pistas, usados,
        quantidade, &pista
        );
        switch (resultado) {
            case CODIGO_VALIDO:
                printf("Codigo correto! Pista: %s\n", pista);
                break;
            case CODIGO_INVALIDO:
                printf("Codigo invalido. Tenta novamente.\n");
                break;
            case CODIGO_REPETIDO:
                printf("Este codigo ja foi utilizado.\n");
                break;
            default:
                printf("Erro nos parametros.\n");
                break;
        }
    }
    return 0;
}//
// Created by winnie martins on 16/11/2026.
//