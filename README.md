# Laboratório de Algoritmos Avançados II (C++17)

Soluções em **C++17** desenvolvidas ao longo da disciplina **SCC0211 — Laboratório de Algoritmos Avançados II** (ICMC — USP).

Cada pasta reúne os exercícios de uma aula com um resumo técnico autoral do problema, a técnica/algoritmo aplicado, referência ao problema clássico equivalente (quando aplicável) e análise de complexidade.

---

## Índice de Aulas

| Aula | Tema Principal | Principais Técnicas e Algoritmos | Exercícios |
| :---: | :--- | :--- | :---: |
| [Aula 0](Aula0/README.md) | Aquecimento e Estruturas de Dados (STL) | Simulação, `priority_queue` (Min-Heap) | 2 |
| [Aula 1](Aula1/README.md) | Busca Completa, Backtracking e Modelagem Lógica | Backtracking com poda, Sliding Window (Hamming), CSP + Bitmask | 3 |
| [Aula 2](Aula2/README.md) | Algoritmos Gulosos (*Greedy*) | Ordenação + escolha gulosa, coloração local em grade, paginação | 3 |
| [Aula 3](Aula3/README.md) | Divisão e Conquista | Busca Binária na Resposta, Exponenciação Modular Rápida | 2 |
| [Aula 4](Aula4/README.md) | Programação Dinâmica I | TSP (memoização), Combinatória (*Stars and Bars* / Pascal), Interval DP | 3 |
| [Aula 5](Aula5/README.md) | Otimização com Busca Binária, Simulação e Árvores | Max-Heap vs. Busca Binária na Resposta, LCG, BFS em Árvore | 3 *(4 versões)* |
| [Aula 6](Aula6/README.md) | Programação Dinâmica II | Coin Change (Quadrados Perfeitos), Contagem com poda, Mochila 0-1 com reconstrução | 3 |
| [Aula 7](Aula7/README.md) | Grafos I — Conectividade e Ordenação | Union-Find (DSU), Flood Fill (DFS em grade cilíndrica), Kahn com Min-Heap | 3 |
| [Aula 8](Aula8/README.md) | Teoria dos Números | Paridade de divisores, divisibilidade por 9, Euclides Estendido (Diofantina) | 3 |
| [Aula 9](Aula9/README.md) | Strings e Subsequências | Redução LCS → LIS (`O(N log N)`), PD em blocos de strings | 3 |
| [Aula 10](Aula10/README.md) | Fluxo em Redes e Caminhos Mínimos | Edmonds-Karp, *Vertex Splitting*, Busca Binária + Dijkstra | 3 |
| [Aula 11](Aula11/README.md) | Teoria dos Jogos e Geometria Computacional | Jogos Imparciais (PD), Convex Hull (*Monotone Chain*), Shoelace, Ray Casting | 3 |
| [Aula 12](Aula12/README.md) | Revisão e Problemas Mistos | PD 2D, Cobertura de Intervalos (*Interval Covering*), MDC / Bézout | 3 |

> **Arquivo auxiliar:** [`Intro.cpp`](Intro.cpp) contém exemplos introdutórios de C++ e STL (templates, classes, functors, `vector`, `list`, `map`, `sort` e `count_if`).

---

## Mapa Rápido por Paradigma

- **Busca Completa e Backtracking:** [`Aula1/Ex1-0.cpp`](Aula1/Ex1-0.cpp), [`Aula1/Ex1-2.cpp`](Aula1/Ex1-2.cpp), [`Aula6/Ex6-1.cpp`](Aula6/Ex6-1.cpp)
- **Algoritmos Gulosos:** [`Aula2/Ex2-0.cpp`](Aula2/Ex2-0.cpp), [`Aula2/Ex2-1.cpp`](Aula2/Ex2-1.cpp), [`Aula2/Ex2-2.cpp`](Aula2/Ex2-2.cpp), [`Aula5/Ex5-0.cpp`](Aula5/Ex5-0.cpp), [`Aula12/Ex12-1.cpp`](Aula12/Ex12-1.cpp)
- **Busca Binária na Resposta & Divisão e Conquista:** [`Aula3/Ex3-0.cpp`](Aula3/Ex3-0.cpp), [`Aula3/Ex3-1.cpp`](Aula3/Ex3-1.cpp), [`Aula5/Ex5-0-v2.cpp`](Aula5/Ex5-0-v2.cpp), [`Aula5/Ex5-1.cpp`](Aula5/Ex5-1.cpp), [`Aula10/Ex10-2.cpp`](Aula10/Ex10-2.cpp)
- **Programação Dinâmica:** [`Aula4/Ex4-0.cpp`](Aula4/Ex4-0.cpp), [`Aula4/Ex4-1.cpp`](Aula4/Ex4-1.cpp), [`Aula4/Ex4-2.cpp`](Aula4/Ex4-2.cpp), [`Aula6/Ex6-0.cpp`](Aula6/Ex6-0.cpp), [`Aula6/Ex6-2.cpp`](Aula6/Ex6-2.cpp), [`Aula9/Ex9-0.cpp`](Aula9/Ex9-0.cpp), [`Aula9/Ex9-1.cpp`](Aula9/Ex9-1.cpp), [`Aula9/Ex9-2.cpp`](Aula9/Ex9-2.cpp), [`Aula11/Ex11-0.cpp`](Aula11/Ex11-0.cpp), [`Aula12/Ex12-0.cpp`](Aula12/Ex12-0.cpp)
- **Grafos, Árvores e Fluxo Máximo:** [`Aula5/Ex5-2.cpp`](Aula5/Ex5-2.cpp), [`Aula7/Ex7-0.cpp`](Aula7/Ex7-0.cpp), [`Aula7/Ex7-1.cpp`](Aula7/Ex7-1.cpp), [`Aula7/Ex7-2.cpp`](Aula7/Ex7-2.cpp), [`Aula10/Ex10-0.cpp`](Aula10/Ex10-0.cpp), [`Aula10/Ex10-1.cpp`](Aula10/Ex10-1.cpp), [`Aula10/Ex10-2.cpp`](Aula10/Ex10-2.cpp)
- **Teoria dos Números:** [`Aula8/Ex8-0.cpp`](Aula8/Ex8-0.cpp), [`Aula8/Ex8-1.cpp`](Aula8/Ex8-1.cpp), [`Aula8/Ex8-2.cpp`](Aula8/Ex8-2.cpp), [`Aula12/Ex12-2.cpp`](Aula12/Ex12-2.cpp)
- **Geometria Computacional:** [`Aula11/Ex11-1.cpp`](Aula11/Ex11-1.cpp), [`Aula11/Ex11-2.cpp`](Aula11/Ex11-2.cpp), [`Aula12/Ex12-1.cpp`](Aula12/Ex12-1.cpp)

---

## Como Compilar e Executar

O repositório usa `g++` com padrão **C++17** e flags de verificação (`-Wall -Wextra -Wshadow -O2 -std=c++17 -g`).

```bash
# Compilar todas as soluções
make

# Compilar uma solução específica
make Aula1/Ex1-0.out
./Aula1/Ex1-0.out

# Listar todos os arquivos-fonte detectados
make list

# Recompilar tudo com AddressSanitizer (verificação de memória)
make asan

# Executar uma solução sob Valgrind
make valgrind PROG=Aula1/Ex1-0.out

# Remover todos os binários .out gerados
make clean
```

> **Dica:** Na `Aula5`, mantive propositalmente [`Ex5-0.cpp`](Aula5/Ex5-0.cpp) (solução gulosa com heap em `O(P log N)`) e [`Ex5-0-v2.cpp`](Aula5/Ex5-0-v2.cpp) (solução otimizada com busca binária na resposta em `O(N log M)`) para documentar a evolução de complexidade.
