#include <string.h>
#include "roteiros.h"

int tempo_valido(int tempo) {
    return tempo == 30 || tempo == 60 || tempo == 90;
}

EstadoRoteiro gerar_roteiro(
    const Obra obras[],
    int quantidade,
    const char *tema,
    int tempo_maximo,
    Obra selecionadas[],
    int capacidade,
    int *total_selecionadas,
    int *duracao_total
) {
    int i;
    int total = 0;
    int duracao = 0;

    if (obras == NULL || tema == NULL ||
        selecionadas == NULL ||
        total_selecionadas == NULL ||
        duracao_total == NULL ||
        quantidade < 0 || capacidade < 0) {
        return PARAMETROS_INVALIDOS;
    }

    *total_selecionadas = 0;
    *duracao_total = 0;

    if (!tempo_valido(tempo_maximo)) {
        return TEMPO_INVALIDO;
    }

    for (i = 0; i < quantidade; i++) {
        if (strcmp(obras[i].tema, tema) == 0 &&
            duracao + obras[i].duracao <= tempo_maximo) {
            total++;
            duracao += obras[i].duracao;
        }
    }

    if (total == 0) {
        return SEM_RESULTADOS;
    }

    if (total > capacidade) {
        return CAPACIDADE_INSUFICIENTE;
    }

    total = 0;
    duracao = 0;

    for (i = 0; i < quantidade; i++) {
        if (strcmp(obras[i].tema, tema) == 0 &&
            duracao + obras[i].duracao <= tempo_maximo) {
            selecionadas[total] = obras[i];
            duracao += obras[i].duracao;
            total++;
        }
    }

    *total_selecionadas = total;
    *duracao_total = duracao;

    return ROTEIRO_OK;
}
