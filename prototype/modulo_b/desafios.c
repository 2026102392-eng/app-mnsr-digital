#include <string.h>
#include "desafios.h"
EstadoDesafio validar_codigo(
const char *codigo,
const char *codigos[],
const char *pistas[],
int usados[],
int quantidade,
const char **pista
) {
    if (codigo == NULL || codigos == NULL ||
    pistas == NULL || usados == NULL ||
    pista == NULL || quantidade < 0) {
        return PARAMETROS_INVALIDOS;
    }
    *pista = NULL;
    for (int i = 0; i < quantidade; i++) {
        if (codigos[i] != NULL &&
        strcmp(codigo, codigos[i]) == 0) {
            if (usados[i]) {
                return CODIGO_REPETIDO;
            }
            usados[i] = 1;
            *pista = pistas[i];
            return CODIGO_VALIDO;
        }
    }
    return CODIGO_INVALIDO;
}//
// Created by winnie martins on 16/11/2026.
//