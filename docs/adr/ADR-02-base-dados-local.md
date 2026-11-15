# ADR-02 — Base de Dados Local

## Estado
Proposta

## Contexto
A aplicação do Museu necessita de guardar informações localmente, permitindo que algumas funcionalidades estejam disponíveis mesmo quando não existe ligação à Internet.

## Decisão
Propõe-se a utilização de uma base de dados local para armazenar os dados necessários à aplicação.

A tecnologia deverá ser escolhida de acordo com a plataforma:
- SQLite, caso a aplicação seja desenvolvida como aplicação nativa.
- IndexedDB, caso a aplicação seja desenvolvida como aplicação Web ou PWA.

A decisão final deverá ser compatível com a arquitetura definida no ADR-01.

## Consequências
- Permite guardar dados no dispositivo.
- Possibilita o acesso a informações sem ligação à Internet.
- Exige mecanismos de sincronização caso os dados também sejam utilizados online.
- A equipa deverá confirmar a tecnologia escolhida antes da implementação.

## Alternativas consideradas
- Armazenamento apenas num servidor remoto.
- Armazenamento local através de ficheiros.
- Base de dados local SQLite ou IndexedDB.
