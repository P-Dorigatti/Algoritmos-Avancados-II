# Aula 11 — Teoria dos Jogos e Geometria Computacional

[← Voltar ao índice principal](../README.md)

Introdução a **Teoria dos Jogos Imparciais** (análise de estados vencedores/perdedores com PD) e dois algoritmos clássicos de **Geometria Computacional 2D**: **Fecho Convexo (*Monotone Chain*) + Área de Polígono (*Shoelace*)** e **Pertinência de Ponto em Polígono (*Ray Casting*)**.

---

## Resumo dos Exercícios

| Arquivo | Problema | Técnica / Algoritmo | Clássico Equivalente | Complexidade |
| :--- | :--- | :--- | :--- | :--- |
| [`Ex11-0.cpp`](Ex11-0.cpp) | Jogo de remoção de pedras com jogadas fixas | Teoria dos Jogos + PD de estados `W/L` | UVa 10404 — *Bachet's Game* | Tempo: `O(N · M)` / Espaço: `O(N)` |
| [`Ex11-1.cpp`](Ex11-1.cpp) | Área do fecho convexo de `N` pontos | *Andrew's Monotone Chain* + *Shoelace Formula* | Clássico de Convex Hull + Área | Tempo: `O(N log N)` / Espaço: `O(N)` |
| [`Ex11-2.cpp`](Ex11-2.cpp) | Teste de ponto dentro de polígono simples | *Ray Casting* + teste de segmento (`cross`) | Clássico *Point in Polygon* (ex.: UVa 634 / CSES 2192) | Tempo: `O(N)` / Espaço: `O(N)` |

---

## Detalhes das Soluções

### `Ex11-0` — Jogo de Bachet (*Bachet's Game*)
- **Problema:** Dois jogadores alternam turnos retirando de uma pilha de `N` pedras uma quantidade pertencente a um conjunto fixo de `M` jogadas permitidas; vence quem retirar a última pedra. Determinar o vencedor com jogo ótimo.
- **Abordagem:** Usa programação dinâmica *forward* onde `dp[i] == 0` indica estado perdedor e `dp[i] == 1` indica estado vencedor: de todo estado perdedor `i`, marca cada estado alcançável `i + jogadas[j]` como vencedor.

### `Ex11-1` — Área do Fecho Convexo
- **Problema:** Dado um conjunto de `N` pontos no plano 2D, calcular a área do menor polígono convexo que envolve todos os pontos.
- **Abordagem:**
  1. Remove duplicatas e ordena os pontos por `(x, y)`.
  2. Constrói o casco inferior e o casco superior com o algoritmo **Monotone Chain** usando produto vetorial (`cross`).
  3. Calcula a área exata do polígono resultante pela **Fórmula do Cadarço de Gauss (*Shoelace Formula*)**.

### `Ex11-2` — Ponto Dentro de Polígono (*Point in Polygon*)
- **Problema:** Dados os vértices de um polígono simples e um ponto `P`, determinar se `P` está dentro (incluindo bordas/vértices) ou fora do polígono.
- **Abordagem:** Verifica primeiro se `P` pertence a alguma aresta via produto vetorial e caixa envolvente (`onSegment`). Caso contrário, aplica **Ray Casting**, contando quantas arestas cruzam a semirreta horizontal à direita de `P` (usando intervalo semiaberto em `y` para evitar contagem dupla em vértices).

---

## Compilação e Execução

```bash
make Aula11/Ex11-0.out && ./Aula11/Ex11-0.out
make Aula11/Ex11-1.out && ./Aula11/Ex11-1.out
make Aula11/Ex11-2.out && ./Aula11/Ex11-2.out
```
