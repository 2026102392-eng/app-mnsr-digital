# Diagrama de Sequência — Caça ao Tesouro QR

## Objetivo
Representar a interação entre o visitante e a aplicação durante a validação de um código QR.

## Diagrama

```mermaid
sequenceDiagram
    actor Visitante
    participant App as Aplicação
    participant Sistema as Sistema de Validação

    Visitante->>App: Introduz código QR
    App->>Sistema: validar_codigo(codigo)

    alt Código válido
        Sistema-->>App: Código válido + pista
        App-->>Visitante: Apresenta a pista
    else Código inválido
        Sistema-->>App: Código inválido
        App-->>Visitante: Apresenta mensagem de erro
    else Código já utilizado
        Sistema-->>App: Código repetido
        App-->>Visitante: Informa que já foi utilizado
    end
## Observação
Nesta versão do protótipo, o código é introduzido manualmente. A leitura através da câmara poderá ser implementada numa versão futura.
