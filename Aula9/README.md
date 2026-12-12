# Aula 9 — Strings e Subsequências

[← Voltar ao índice principal](../README.md)

Problemas de processamento de sequências e strings explorando a redução clássica de **LCS (Maior Subsequência Comum) para LIS (Maior Subsequência Crescente)** em `O(N log N)` e **Programação Dinâmica em blocos de caracteres**.

---

## Resumo dos Exercícios

| Arquivo | Problema | Técnica / Algoritmo | Clássico Equivalente | Complexidade |
| :--- | :--- | :--- | :--- | :--- |
| [`Ex9-0.cpp`](Ex9-0.cpp) | LCS entre caminhos sem repetição em grade `N × N` | Redução LCS → LIS com `lower_bound` | UVa 10635 — *Prince and Princess* | Tempo: `O(P + Q log P)` / Espaço: `O(N²)` |
| [`Ex9-1.cpp`](Ex9-1.cpp) | Minimizar blocos iguais após permutar segmentos de tamanho `K` | PD em blocos com estado no último caractere | UVa 11552 — *Fewest Flops* | Tempo: `O(|S| + (|S|/K) · 26²)` / Espaço: `O(26)` |
| [`Ex9-2.cpp`](Ex9-2.cpp) | Distância mínima de edição entre duas permutações | Redução LCS → LIS (`2 · (N - LCS)`) | Clássico de edição em permutações | Tempo: `O(N log N)` / Espaço: `O(N)` |

---

## Detalhes das Soluções

### `Ex9-0` — LCS entre Sequências Sem Repetição
- **Problema:** Dadas duas sequências de células distintas em um tabuleiro `N × N`, encontrar o comprimento da maior subsequência comum.
- **Abordagem:** Como os elementos da primeira sequência são distintos, mapeia cada elemento à sua posição `pos_sheik[cell]` e traduz a segunda sequência em índices, reduzindo o LCS `O(P · Q)` a um **LIS** resolvido em `O(Q log P)` via vetor `tails` e `lower_bound`.

### `Ex9-1` — Menor Número de Segmentos Consecutivos (*Fewest Flops*)
- **Problema:** Dividir uma string `S` em blocos contíguos de tamanho `K`, podendo permutar os caracteres dentro de cada bloco, para minimizar o número total de blocos de caracteres consecutivos iguais na string final.
- **Abordagem:** Dentro de cada bloco, todas as ocorrências de uma mesma letra ficam agrupadas, contribuindo com `distinct_count` segmentos — ou `distinct_count - 1` se o primeiro caractere do bloco atual coincidir com o último do bloco anterior. A PD mantém `dp[c]`, o custo mínimo terminando na letra `c`.

### `Ex9-2` — Transformação entre Permutações (Remoções e Inserções)
- **Problema:** Dadas duas permutações de `1..N`, calcular o menor número de operações de remoção e inserção necessárias para transformar uma na outra.
- **Abordagem:** Mantém os elementos pertencentes à maior subsequência comum (`LCS`, calculada via redução para `LIS` em `O(N log N)`), removendo e reinserindo os `N - LCS` elementos restantes — totalizando `2 · (N - LCS)` operações.

---

## Compilação e Execução

```bash
make Aula9/Ex9-0.out && ./Aula9/Ex9-0.out
make Aula9/Ex9-1.out && ./Aula9/Ex9-1.out
make Aula9/Ex9-2.out && ./Aula9/Ex9-2.out
```
