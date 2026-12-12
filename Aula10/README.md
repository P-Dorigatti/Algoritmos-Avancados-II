# Aula 10 — Fluxo em Redes e Caminhos Mínimos

[← Voltar ao índice principal](../README.md)

Modelagem de problemas em grafos com **Fluxo Máximo (Edmonds-Karp)** — incluindo **divisão de vértices (*vertex splitting*)** e super-fonte/super-sorvedouro — além de reconstrução de pesos de arestas combinando **Busca Binária** e **Dijkstra**.

---

## Resumo dos Exercícios

| Arquivo | Problema | Técnica / Algoritmo | Clássico Equivalente | Complexidade |
| :--- | :--- | :--- | :--- | :--- |
| [`Ex10-0.cpp`](Ex10-0.cpp) | Fluxo máximo / corte mínimo entre vértices `1` e `2` | Edmonds-Karp (Ford-Fulkerson com BFS) | UVa 10480 — *Sabotage* *(valor do corte)* / UVa 820 | Tempo: `O(V · E²)` / Espaço: `O(V²)` |
| [`Ex10-1.cpp`](Ex10-1.cpp) | Fluxo máximo com capacidade nos vértices e múltiplas fontes/sorvedouros | Edmonds-Karp + *Vertex Splitting* + super-nós | UVa 10330 — *Power Transmission* | Tempo: `O(V · E²)` / Espaço: `O(V²)` |
| [`Ex10-2.cpp`](Ex10-2.cpp) | Reconstrução de pesos de arestas apagadas para caminho mínimo `L` | Busca Binária + Algoritmo de Dijkstra | Codeforces 715B — *Complete The Graph* | Tempo: `O((V + E) log V · log(K · 10⁹))` / Espaço: `O(V + E)` |

---

## Detalhes das Soluções

### `Ex10-0` — Fluxo Máximo em Grafo Não-Direcionado
- **Problema:** Dado um grafo não-direcionado com capacidades nas arestas, calcular o fluxo máximo (equivalente ao corte mínimo) entre os vértices `1` e `2`.
- **Abordagem:** Implementa o algoritmo de **Edmonds-Karp** buscando caminhos aumentantes mínimos em número de arestas via BFS e atualizando a rede residual.

### `Ex10-1` — Transmissão de Energia (Capacidade nos Vértices)
- **Problema:** Calcular o fluxo máximo em um grafo direcionado onde **cada vértice** também possui capacidade máxima de passagem, com `B` vértices de entrada e `D` vértices de saída.
- **Abordagem:**
  1. Aplica *vertex splitting*, dividindo cada vértice `i` em `i` (entrada) e `i + N` (saída), conectados por uma aresta de capacidade `c_i`.
  2. Conecta uma super-fonte `S = 0` aos `B` vértices iniciais e os `D` vértices finais a um super-sorvedouro `T = 2N + 1` com capacidade infinita.
  3. Executa **Edmonds-Karp** entre `S` e `T`.

### `Ex10-2` — Reconstrução de Pesos de Arestas (`Complete The Graph`)
- **Problema:** Dado um grafo ponderado onde algumas arestas tiveram seu peso apagado (`w = 0`), atribuir pesos inteiros positivos (`≥ 1`) a essas arestas de modo que o menor caminho entre `s` e `t` tenha comprimento exatamente igual a `L`.
- **Abordagem:** Distribui um incremento total `X` uniformemente entre as `k` arestas apagadas (cada uma começando em `1`). Como a distância mínima de `s` até `t` cresce monotonicamente (em passos de no máximo `+1` a cada incremento de `X`), uma **Busca Binária** sobre `X` aliada ao **Dijkstra** encontra a atribuição exata ou determina que é impossível (`NO`).

---

## Compilação e Execução

```bash
make Aula10/Ex10-0.out && ./Aula10/Ex10-0.out
make Aula10/Ex10-1.out && ./Aula10/Ex10-1.out
make Aula10/Ex10-2.out && ./Aula10/Ex10-2.out
```
