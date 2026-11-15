#ifndef ROTEIROS_H
#define ROTEIROS_H

typedef struct {
    const char *nome;
    const char *tema;
    const char *sala;
    int duracao;
} Obra;

typedef enum {
    ROTEIRO_OK,
    TEMPO_INVALIDO,
    SEM_RESULTADOS,
    CAPACIDADE_INSUFICIENTE,
    PARAMETROS_INVALIDOS
} EstadoRoteiro;

int tempo_valido(int tempo);

EstadoRoteiro gerar_roteiro(
    const Obra obras[],
    int quantidade,
    const char *tema,
    int tempo_maximo,
    Obra selecionadas[],
    int capacidade,
    int *total_selecionadas,
    int *duracao_total
);

#endif
