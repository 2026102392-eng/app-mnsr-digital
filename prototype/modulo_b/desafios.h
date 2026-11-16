//
// Created by winnie martins on 16/11/2026.
//
#ifndef DESAFIOS_H
#define DESAFIOS_H

typedef enum {
    CODIGO_VALIDO,
    CODIGO_INVALIDO,
    CODIGO_REPETIDO,
    PARAMETROS_INVALIDOS
} EstadoDesafio;

EstadoDesafio validar_codigo(
    const char *codigo,
    const char *codigos[],
    const char *pistas[],
    int usados[],
    int quantidade,
    const char **pista
);

#endif