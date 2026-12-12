# Aula 0 — Aquecimento e Estruturas de Dados (STL)

[← Voltar ao índice principal](../README.md)

Exercícios introdutórios focados em leitura/parsing em C++ (`stringstream`, `getline`) e uso eficiente de contêineres da STL, em especial `vector` e `priority_queue`.

---

## Resumo dos Exercícios

| Arquivo | Problema | Técnica / Algoritmo | Clássico Equivalente | Complexidade |
| :--- | :--- | :--- | :--- | :--- |
| [`Ex0-0.cpp`](Ex0-0.cpp) | Simulação de movimentos em 1D com histórico | Simulação + `vector` + `stringstream` | UVa 12503 — *Robot Instructions* | Tempo: `O(M)` / Espaço: `O(M)` |
| [`Ex0-1.cpp`](Ex0-1.cpp) | `K` menores somas em matriz `K × K` | Merge incremental com Min-Heap (`priority_queue`) | UVa 11997 — *K Smallest Sums* | Tempo: `O(K² log K)` / Espaço: `O(K²)` |

---

## Detalhes das Soluções

### `Ex0-0` — Instruções de Robô
- **Problema:** Um robô parte da origem (`x = 0`) e executa `M` comandos (`ESQUERDA`, `DIREITA` ou `REPETE i`, que repete a `i`-ésima instrução). Determinar a posição final após todos os comandos.
- **Abordagem:** A classe `Robot` armazena o histórico de deslocamentos já resolvidos em um `vector<int>`, permitindo que `REPETE i` consulte o efeito da instrução em tempo `O(1)`.

### `Ex0-1` — `K` Menores Somas
- **Problema:** Dada uma matriz `K × K`, encontrar as `K` menores somas possíveis escolhendo exatamente um elemento de cada linha.
- **Abordagem:** Cada linha é ordenada em ordem crescente. As linhas são combinadas duas a duas mantendo apenas as `K` menores somas acumuladas por meio de uma fila de prioridade mínima (`priority_queue` com `greater`), evitando enumerar todas as `K^K` combinações.

---

## Compilação e Execução

```bash
make Aula0/Ex0-0.out && ./Aula0/Ex0-0.out
make Aula0/Ex0-1.out && ./Aula0/Ex0-1.out
```
