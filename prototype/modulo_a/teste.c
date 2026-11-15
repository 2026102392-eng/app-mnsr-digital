#include <stdio.h>
#include "roteiros.h"

#define TESTE(condicao, nome) \
    do { \
        if (condicao) { \
            printf("[PASSOU] %s\n", nome); \
        } else { \
            printf("[FALHOU] %s\n", nome); \
            falhas++; \
        } \
    } while (0)

int main(void) {
    int falhas = 0;
    int total = 0;
    int duracao = 0;

    Obra obras[] = {
        {"Escultura A", "Escultura", "Sala 1", 15},
        {"Escultura B", "Escultura", "Sala 2", 20},
        {"Pintura A", "Pintura", "Sala 3", 25},
        {"Pintura B", "Pintura", "Sala 4", 30},
        {"Fotografia A", "Fotografia", "Sala 5", 20}
    };

    Obra selecionadas[10];

    TESTE(tempo_valido(30), "Aceita 30 minutos");
    TESTE(tempo_valido(60), "Aceita 60 minutos");
    TESTE(tempo_valido(90), "Aceita 90 minutos");
    TESTE(!tempo_valido(45), "Rejeita tempo invalido");

    TESTE(
        gerar_roteiro(obras, 5, "Escultura", 60,
                      selecionadas, 10, &total, &duracao) == ROTEIRO_OK
        && total == 2,
        "Seleciona obras de escultura"
    );

    TESTE(
        gerar_roteiro(obras, 5, "Pintura", 60,
                      selecionadas, 10, &total, &duracao) == ROTEIRO_OK
        && total == 2,
        "Seleciona obras de pintura"
    );

    TESTE(
        gerar_roteiro(obras, 5, "Arquitetura", 60,
                      selecionadas, 10, &total, &duracao) == SEM_RESULTADOS,
        "Informa quando nao existem obras"
    );

    TESTE(
        gerar_roteiro(obras, 5, "Escultura", 30,
                      selecionadas, 10, &total, &duracao) == ROTEIRO_OK
        && duracao <= 30,
        "Nao ultrapassa o tempo escolhido"
    );

    TESTE(
        gerar_roteiro(obras, 5, "Pintura", 45,
                      selecionadas, 10, &total, &duracao) == TEMPO_INVALIDO,
        "Rejeita tempo invalido no roteiro"
    );

    TESTE(
        gerar_roteiro(obras, 5, "Pintura", 60,
                      selecionadas, 1, &total, &duracao)
                      == CAPACIDADE_INSUFICIENTE,
        "Identifica capacidade insuficiente"
    );

    if (falhas == 0) {
        printf("\nTodos os testes passaram!\n");
    } else {
        printf("\nNumero de testes que falharam: %d\n", falhas);
    }

    return falhas;
}
