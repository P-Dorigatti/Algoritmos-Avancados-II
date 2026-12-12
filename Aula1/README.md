# Aula 1 — Busca Completa, Backtracking e Modelagem Lógica

[← Voltar ao índice principal](../README.md)

Problemas de busca exaustiva em espaços combinatórios, destacando estratégias de **poda (*pruning*)**, comparação em **janelas deslizantes** e **satisfação de restrições (CSP)**.

---

## Resumo dos Exercícios

| Arquivo | Problema | Técnica / Algoritmo | Clássico Equivalente | Complexidade |
| :--- | :--- | :--- | :--- | :--- |
| [`Ex1-0.cpp`](Ex1-0.cpp) | Reconstrução de segmentos de igual tamanho | Backtracking com poda + busca em divisores | UVa 307 — *Sticks* | Exponencial com podas fortes |
| [`Ex1-1.cpp`](Ex1-1.cpp) | Busca por maior similaridade binária (Hamming) | Janela deslizante (*Sliding Window*) + *early exit* | — *(adaptado)* | Tempo: `O(Q · M · L²)` / Espaço: `O((M + Q) · L)` |
| [`Ex1-2.cpp`](Ex1-2.cpp) | Dedução lógica em diálogos | Satisfação de Restrições (CSP) + Backtracking + Bitmask | UVa 592 — *Island of Logic* | Tempo: `O(N + 4^P · P²)` (`P ≤ 5`) |

---

## Detalhes das Soluções

### `Ex1-0` — Reconstrução de Segmentos de Igual Tamanho
- **Problema:** Dado um conjunto de pedaços obtidos ao quebrar segmentos originalmente de mesmo comprimento, determinar o menor comprimento original possível.
- **Abordagem:**
  1. Calcula os divisores ordenados da soma total e inicia a busca a partir do maior pedaço (`lower_bound`).
  2. Ordena os pedaços em ordem decrescente e usa *backtracking* para tentar montar grupos do tamanho alvo.
  3. Aplica podas essenciais: ignora pedaços repetidos após falha, e interrompe o ramo imediatamente quando falha ao iniciar um novo grupo (`soma_atual == 0`) ou ao completar um grupo (`soma_atual + pedacos[i] == alvo`).

### `Ex1-1` — Busca por Similaridade Binária (Distância de Hamming)
- **Problema:** Dado um banco com `M` strings binárias e `Q` consultas, encontrar para cada consulta o menor índice de uma string do banco (com tamanho `≥` ao da consulta) que possua uma substring com a menor distância de Hamming possível.
- **Abordagem:** Para cada par válido (consulta, candidato), desliza uma janela do tamanho da consulta calculando a distância de Hamming e interrompe a busca antecipadamente assim que encontra distância `0`.

### `Ex1-2` — Dedução Lógica em Diálogos
- **Problema:** A partir de declarações feitas por habitantes de três tipos (*divinas* sempre falam a verdade, *malignas* sempre mentem, *humanas* falam a verdade de dia e mentem à noite), deduzir quais fatos sobre o tipo de cada habitante e sobre o período (dia/noite) são necessariamente verdadeiros.
- **Abordagem:**
  1. Modela cada habitante em 4 estados (`D`, `M`, `HD`, `HN`) e o período do dia como máscara de bits (`1` = dia, `2` = noite, `3` = ambos).
  2. Constrói restrições unárias (`self_possibilities`, `time_possibilities`) e binárias entre pares de habitantes (`relation`).
  3. Enumera todos os mundos consistentes via *backtracking* e reporta apenas os fatos invariantes em **todos** os mundos válidos.

---

## Compilação e Execução

```bash
make Aula1/Ex1-0.out && ./Aula1/Ex1-0.out
make Aula1/Ex1-1.out && ./Aula1/Ex1-1.out
make Aula1/Ex1-2.out && ./Aula1/Ex1-2.out
```
