# Aula 4 — Programação Dinâmica I

[← Voltar ao índice principal](../README.md)

Primeira bateria de Programação Dinâmica cobrindo três padrões fundamentais: **PD em subconjuntos (TSP)**, **PD combinatória 1D** e **PD em intervalos (*Interval DP*)**.

---

## Resumo dos Exercícios

| Arquivo | Problema | Técnica / Algoritmo | Clássico Equivalente | Complexidade |
| :--- | :--- | :--- | :--- | :--- |
| [`Ex4-0.cpp`](Ex4-0.cpp) | Menor rota fechada em grade (Manhattan) | Caixeiro Viajante (TSP) com PD top-down | UVa 10496 — *Collecting Beepers* | Tempo: `O(N² · 2^N · log(N · 2^N))` (via `std::map`) / Espaço: `O(N · 2^N)` |
| [`Ex4-1.cpp`](Ex4-1.cpp) | Composições de `N` em `K` parcelas (`mod 10⁶`) | *Stars and Bars* + PD 1D (Triângulo de Pascal) | UVa 10943 — *How do you add?* | Tempo: `O((N + K) · min(N, K))` / Espaço: `O(min(N, K))` |
| [`Ex4-2.cpp`](Ex4-2.cpp) | Custo mínimo de corte de uma barra | PD em Intervalos (*Interval DP*, top-down) | UVa 10003 — *Cutting Sticks* | Tempo: `O(N³)` / Espaço: `O(N²)` |

---

## Detalhes das Soluções

### `Ex4-0` — Menor Rota em Grade (TSP)
- **Problema:** Partindo de uma posição inicial em uma grade, visitar `N` pontos usando distância de Manhattan e retornar à origem com custo total mínimo.
- **Abordagem:** Implementa o Caixeiro Viajante top-down com memoização do estado `(conjunto_visitados, vertice_atual)` em `std::map`.

### `Ex4-1` — Contagem de Somas (`How do you add?`)
- **Problema:** Contar de quantas maneiras `K` inteiros não-negativos podem somar `N`, módulo `10^6`.
- **Abordagem:** Reduz o problema pela fórmula combinatória de *Stars and Bars* para $\binom{N + K - 1}{K - 1} \bmod 10^6$ e calcula o coeficiente binomial por programação dinâmica 1D baseada no Triângulo de Pascal (evitando inverso modular, já que `10^6` não é primo).

### `Ex4-2` — Custo Mínimo de Cortes em Barra
- **Problema:** Uma barra de comprimento `L` deve ser cortada em `N` posições dadas; cada corte custa o comprimento atual do segmento cortado. Minimizar o custo total.
- **Abordagem:** Insere as extremidades `0` e `L` no vetor de cortes e resolve por PD em intervalos: para cada subsegmento `(esq, dir)`, testa todos os cortes intermediários `i` somando `(pontos[dir] - pontos[esq]) + f(esq, i) + f(i, dir)`.

---

## Compilação e Execução

```bash
make Aula4/Ex4-0.out && ./Aula4/Ex4-0.out
make Aula4/Ex4-1.out && ./Aula4/Ex4-1.out
make Aula4/Ex4-2.out && ./Aula4/Ex4-2.out
```
