# Critérios de Aceitação
## US01 — Escolher duração da visita
**Dado que** o visitante está a escolher um roteiro
**Quando** selecionar uma duração de 30 minutos
**Então** o sistema deve apresentar um percurso compatível com esse tempo.
---
## US02 — Escolher tema
**Dado que** o visitante está a escolher um roteiro
**Quando** selecionar um tema de interesse
**Então** o sistema deve apresentar obras relacionadas com esse tema.
---
## US03 — Consultar percurso
**Dado que** o visitante possui um roteiro
**Quando** consultar o roteiro
**Então** o sistema deve apresentar a ordem das obras e o tempo estimado em cada sala.
---
## US04 — Ler QR Code
**Dado que** o visitante está a participar na caça ao tesouro
**Quando** ler um QR Code válido
**Então** o sistema deve apresentar a pista correspondente ao desafio.
---
## US05 — Responder a desafios
**Dado que** o participante recebeu uma pista
**Quando** responder ao desafio
**Então** o sistema deve verificar a resposta e permitir avançar quando estiver correta.
---
## US06 — Perguntar sobre uma obra
**Dado que** o visitante está a consultar uma obra
**Quando** fizer uma pergunta sobre essa obra
**Então** o sistema deve apresentar uma resposta sobre o contexto da obra.
---
## US07 — Consultar afluência
**Dado que** o visitante pretende escolher uma sala
**Quando** consultar a afluência
**Então** o sistema deve apresentar a informação disponível sobre a ocupação das salas.
---
## US08 — Receber sugestão de sala
**Dado que** uma sala está cheia
**Quando** o visitante consultar alternativas
**Então** o sistema deve sugerir uma sala alternativa com menor afluência.
