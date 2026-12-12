# Aula 5 — Otimização com Busca Binária, Simulação e Árvores

[← Voltar ao índice principal](../README.md)

Exercícios variados envolvendo otimização *min-max* (comparando abordagem gulosa com busca binária na resposta), simulação de busca binária em sequência pseudoaleatória e travessia em árvores.

---

## Resumo dos Exercícios

| Arquivo | Problema | Técnica / Algoritmo | Clássico Equivalente | Complexidade |
| :--- | :--- | :--- | :--- | :--- |
| [`Ex5-0.cpp`](Ex5-0.cpp) | Distribuição de partituras (v1 — gulosa) | Max-Heap (`priority_queue`) | UVa 13177 — *Orchestral Scores* | Tempo: `O(P log N)` / Espaço: `O(N)` |
| [`Ex5-0-v2.cpp`](Ex5-0-v2.cpp) | Distribuição de partituras (v2 — otimizada) | Busca Binária na Resposta | UVa 13177 — *Orchestral Scores* | Tempo: `O(N log M)` / Espaço: `O(N)` |
| [`Ex5-1.cpp`](Ex5-1.cpp) | Busca binária em vetor não ordenado (LCG) | Gerador Congruencial Linear + Busca Binária | Kattis `outofsorts` — *Out of Sorts* (ECNA 2019) | Tempo: `O(N log N)` / Espaço: `O(N)` |
| [`Ex5-2.cpp`](Ex5-2.cpp) | Menor energia para visitar amigos na árvore | Subárvore induzida + BFS | UVa 12862 / Beecrowd 1751 — *Intrepid Climber* | Tempo: `O(N)` / Espaço: `O(N)` |

---

## Detalhes das Soluções

### `Ex5-0` e `Ex5-0-v2` — Distribuição de Partituras *(comparação de abordagens)*
- **Problema:** Distribuir `P` partituras (`P ≥ N`) entre `N` grupos de músicos de cada instrumento (cada grupo recebe ao menos 1 partitura), minimizando o maior número de músicos compartilhando uma mesma partitura.
- **Evolução das soluções:**
  - **`Ex5-0.cpp`:** Atribui uma partitura por vez ao grupo mais lotado usando uma *Max-Heap*. Simples, mas depende linearmente de `P` (`O(P log N)`).
  - **`Ex5-0-v2.cpp`:** Aplica **Busca Binária na Resposta** sobre o limite máximo `X` de músicos por partitura, verificando em `O(N)` se $\sum \lceil a_i / X \rceil \le P$, reduzindo o custo para `O(N log M)` (onde `M` é o maior grupo).

### `Ex5-1` — Busca Binária em Sequência Não Ordenada
- **Problema:** Gerar uma sequência de `N` inteiros via Gerador Congruencial Linear $x_i = (a \cdot x_{i-1} + c) \bmod m$ e contar quantos de seus elementos conseguem ser encontrados por uma busca binária padrão executada diretamente sobre o vetor não ordenado.
- **Abordagem:** Constrói a sequência e executa a busca binária para cada elemento alvo `arr[i]`, contabilizando os acertos.

### `Ex5-2` — Escalador Intrépido (Árvore Enraizada)
- **Problema:** Em uma árvore enraizada no vértice `1` com custos nas arestas, visitar um subconjunto de `F` amigos com custo mínimo sem necessidade de retornar à raiz.
- **Abordagem:**
  1. Sobe a partir de cada amigo até encontrar um vértice já visitado, somando exatamente as arestas da subárvore mínima necessária.
  2. Executa uma BFS a partir da raiz para calcular a distância de cada amigo até o topo.
  3. Subtrai do custo total a maior distância até um amigo (o último visitado, do qual não é preciso voltar).

---

## Compilação e Execução

```bash
make Aula5/Ex5-0.out && ./Aula5/Ex5-0.out
make Aula5/Ex5-0-v2.out && ./Aula5/Ex5-0-v2.out
make Aula5/Ex5-1.out && ./Aula5/Ex5-1.out
make Aula5/Ex5-2.out && ./Aula5/Ex5-2.out
```
