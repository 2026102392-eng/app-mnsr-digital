# ADR-01 — Arquitetura do Sistema

## Estado
Proposta

## Contexto
O projeto MNSR Digital necessita de uma arquitetura
organizada, que permita separar as diferentes
responsabilidades da aplicação.

## Decisão considerada
Considerar uma arquitetura em camadas, separando:

- Interface: interação com o visitante.
- Lógica de negócio: seleção de roteiros e gestão
  das funcionalidades.
- Dados: armazenamento das informações das obras,
  salas e roteiros.

## Consequências

- O projeto fica mais organizado.
- Cada parte tem uma responsabilidade específica.
- Torna-se mais fácil testar e alterar o sistema.
- A tecnologia final deverá ser confirmada pela equipa.

## Implementação inicial
O protótipo do Módulo A será desenvolvido em linguagem C,
com os ficheiros main.c, roteiros.c e roteiros.h.

## Justificação
Esta organização permite desenvolver e testar
as funcionalidades separadamente.
