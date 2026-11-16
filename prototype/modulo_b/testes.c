#include <stdio.h>
#include <string.h>
#include "desafios.h"
int main(void) {
    const char *codigos[] = {"MNSR001"};
    const char *pistas[] = {"Pista de teste"};
    int usados[] = {0};
    const char *pista = NULL;
    int falhas = 0;
    EstadoDesafio r1 = validar_codigo(
    "MNSR001", codigos, pistas, usados, 1, &pista
    );
    if (r1 == CODIGO_VALIDO &&
    pista != NULL && strcmp(pista, "Pista de teste") == 0) {
        printf("PASS: codigo valido\n");
    } else {
        printf("FAIL: codigo valido\n");
        falhas++;
    }
    EstadoDesafio r2 = validar_codigo(
    "ERRADO", codigos, pistas, usados, 1, &pista
    );
    if (r2 == CODIGO_INVALIDO) {
        printf("PASS: codigo invalido\n");
    } else {
        printf("FAIL: codigo invalido\n");
        falhas++;
    }
    EstadoDesafio r3 = validar_codigo(
    "MNSR001", codigos, pistas, usados, 1, &pista
    );
    if (r3 == CODIGO_REPETIDO) {
        printf("PASS: codigo repetido\n");
    } else {
        printf("FAIL: codigo repetido\n");
        falhas++;
    }
    if (falhas == 0) {
        printf("Todos os testes passaram.\n");
        return 0;
    }
    printf("%d teste(s) falharam.\n", falhas);
    return 1;
}//
// Created by winnie martins on 16/11/2026.
//