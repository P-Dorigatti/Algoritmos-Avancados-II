# Aula 6 — Programação Dinâmica II

[← Voltar ao índice principal](../README.md)

Segunda bateria de Programação Dinâmica e contagem combinatória, incluindo variação de *Coin Change*, contagem com podas por limites e **Mochila 0-1 com reconstrução da solução**.

---

## Resumo dos Exercícios

| Arquivo | Problema | Técnica / Algoritmo | Clássico Equivalente | Complexidade |
| :--- | :--- | :--- | :--- | :--- |
| [`Ex6-0.cpp`](Ex6-0.cpp) | Menor soma de quadrados perfeitos | PD bottom-up (*Coin Change*) | UVa 11407 — *Squares* / LeetCode 279 | Tempo: `O(N √N)` / Espaço: `O(N)` |
| [`Ex6-1.cpp`](Ex6-1.cpp) | Strings crescentes com soma de letras fixa | Recursão com podas de limite inferior/superior | UVa 10912 — *Simple Minded Hashing* | Exponencial podada (espaço `O(26)`) |
| [`Ex6-2.cpp`](Ex6-2.cpp) | Coleta de tesouros com reconstrução | Mochila 0-1 (*0/1 Knapsack*) + backtracking da tabela | UVa 990 — *Diving for Gold* | Tempo: `O(N · T)` / Espaço: `O(N · T)` |

---

## Detalhes das Soluções

### `Ex6-0` — Soma Mínima de Quadrados Perfeitos
- **Problema:** Dado um inteiro positivo `N`, encontrar o menor número de quadrados perfeitos cuja soma é igual a `N`.
- **Abordagem:** PD bottom-up onde `dp[i] = min(dp[i - j²] + 1)` para todo `j² ≤ i`.

### `Ex6-1` — Contagem de Strings Estritamente Crescentes
- **Problema:** Contar quantas strings de comprimento `L` compostas por letras distintas em ordem alfabética crescente (`a=1, ..., z=26`) possuem soma igual a `S`.
- **Abordagem:** Busca recursiva escolhendo incluir ou pular cada letra de `1` a `26`, com podas imediatas quando `S` fica fora do intervalo `[menor_soma_possivel, maior_soma_possivel]` para a quantidade de letras restantes.

### `Ex6-2` — Mergulho por Tesouros (Mochila 0-1)
- **Problema:** Com capacidade de tempo/oxigênio `T`, selecionar subconjunto de tesouros de valor `v_i` à profundidade `d_i` (custo `3 · d_i`) que maximize o valor total e imprimir quais tesouros foram escolhidos na ordem original.
- **Abordagem:** Preenche a tabela clássica de Mochila 0-1 `dp[i][j]` e reconstrói os itens escolhidos percorrendo a tabela de trás para frente (`dp[i][r] != dp[i - 1][r]`).

---

## Compilação e Execução

```bash
make Aula6/Ex6-0.out && ./Aula6/Ex6-0.out
make Aula6/Ex6-1.out && ./Aula6/Ex6-1.out
make Aula6/Ex6-2.out && ./Aula6/Ex6-2.out
```
