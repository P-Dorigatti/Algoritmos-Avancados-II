# Aula 7 — Grafos I: Conectividade, Flood Fill e Ordenação Topológica

[← Voltar ao índice principal](../README.md)

Problemas fundamentais de grafos envolvendo componentes conexos com **DSU (Union-Find)**, busca em grade cilíndrica com **DFS (*Flood Fill*)** e **Ordenação Topológica** com critério de desempate.

---

## Resumo dos Exercícios

| Arquivo | Problema | Técnica / Algoritmo | Clássico Equivalente | Complexidade |
| :--- | :--- | :--- | :--- | :--- |
| [`Ex7-0.cpp`](Ex7-0.cpp) | Maior componente de arestas de peso máximo | Disjoint Set Union (DSU / Union-Find) | UVa 11749 — *Poor Trade Advisor* | Tempo: `O(M · α(N))` / Espaço: `O(N + M)` |
| [`Ex7-1.cpp`](Ex7-1.cpp) | Maior continente em mapa cilíndrico | DFS / *Flood Fill* com wrap horizontal | UVa 11094 — *Continents* | Tempo: `O(M · N)` / Espaço: `O(M · N)` |
| [`Ex7-2.cpp`](Ex7-2.cpp) | Ordenação topológica por ordem de entrada | Algoritmo de Kahn com Min-Heap | UVa 11060 — *Beverages* | Tempo: `O((N + M) log N)` / Espaço: `O(N + M)` |

---

## Detalhes das Soluções

### `Ex7-0` — Maior Componente de Peso Máximo
- **Problema:** Dado um grafo ponderado com `N` vértices e `M` arestas, encontrar o tamanho do maior componente conexo induzido apenas pelas arestas que atingem o peso máximo global (que maximiza a média de peso do subgrafo).
- **Abordagem:** Identifica `max_lpa` em uma passada e une apenas as arestas de peso `w == max_lpa` usando DSU com *path compression* e *union by size*, acompanhando o maior componente formado.

### `Ex7-1` — Maior Continente (Mapa Cilíndrico)
- **Problema:** Dada uma grade `M × N` de terra e água (onde a borda esquerda conecta-se à borda direita) e a posição inicial `(X, Y)` já ocupada, encontrar o tamanho do maior outro continente.
- **Abordagem:** Marca primeiro o continente em `(X, Y)` via DFS usando o caractere `mapa[X][Y]` como indicador de terra e índice horizontal modular `(y + dy + N) % N`; em seguida, calcula o tamanho de cada componente restante e retorna o máximo.

### `Ex7-2` — Ordenação Topológica com Prioridade de Entrada
- **Problema:** Dadas `N` bebidas em uma ordem inicial e `M` restrições de precedência ("beber `b1` antes de `b2`"), determinar uma ordem válida priorizando sempre a bebida que apareceu antes na entrada.
- **Abordagem:** Executa o **Algoritmo de Kahn** mantendo os vértices com grau de entrada `0` em uma fila de prioridade mínima (`priority_queue` com `greater`) indexada pela ordem de leitura.

---

## Compilação e Execução

```bash
make Aula7/Ex7-0.out && ./Aula7/Ex7-0.out
make Aula7/Ex7-1.out && ./Aula7/Ex7-1.out
make Aula7/Ex7-2.out && ./Aula7/Ex7-2.out
```
