# Diagrama de Classes — MNSR Digital

```mermaid
classDiagram
    class Visitante {
        +int id
        +String nome
        +String interesses
        +escolherInteresse()
    }

    class Roteiro {
        +int id
        +int duracaoMaxima
        +List~Obra~ obras
        +adicionarObra()
        +calcularDuracao()
    }

    class Obra {
        +int id
        +String nome
        +String tema
        +int duracaoEstimada
    }

    class Sala {
        +int id
        +String nome
        +String localizacao
        +consultarObras()
    }

    class Desafio {
        +int id
        +String descricao
        +String codigoQR
    }

    class Progresso {
        +int id
        +int desafiosConcluidos
        +atualizarProgresso()
    }

    Visitante --> Roteiro : solicita
    Roteiro --> Obra : inclui
    Sala --> Obra : contém
    Obra --> Desafio : possui
    Visitante --> Progresso : tem
    Progresso --> Desafio : acompanha
