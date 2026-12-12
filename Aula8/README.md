# Aula 8 — Teoria dos Números

[← Voltar ao índice principal](../README.md)

Problemas focados em propriedades aritméticas clássicas: paridade do número de divisores, critérios de divisibilidade em inteiros grandes e **Equações Diofantinas Lineares** com o **Algoritmo de Euclides Estendido**.

---

## Resumo dos Exercícios

| Arquivo | Problema | Técnica / Algoritmo | Clássico Equivalente | Complexidade |
| :--- | :--- | :--- | :--- | :--- |
| [`Ex8-0.cpp`](Ex8-0.cpp) | Estado final de lâmpada após `N` passadas | Teste de quadrado perfeito (paridade de divisores) | UVa 10110 — *Light, more light* | Tempo: `O(1)` / Espaço: `O(1)` |
| [`Ex8-1.cpp`](Ex8-1.cpp) | Divisibilidade e grau de 9 em números grandes | Soma iterativa de dígitos sobre `string` | UVa 10922 — *2 the 9s* | Tempo: `O(|N|)` / Espaço: `O(|N|)` |
| [`Ex8-2.cpp`](Ex8-2.cpp) | Otimização de custo em Equação Diofantina | Algoritmo de Euclides Estendido + intervalos inteiros | UVa 10090 — *Marbles* | Tempo: `O(log min(n1, n2))` / Espaço: `O(1)` |

---

## Detalhes das Soluções

### `Ex8-0` — Paridade de Divisores (`Light, more light`)
- **Problema:** Uma lâmpada é alternada uma vez para cada divisor de `N`. Determinar se ao final ela termina ativada ou desativada.
- **Abordagem:** Divisores aparecem em pares `(d, N / d)`, exceto quando `N` é um quadrado perfeito. Assim, basta verificar se $\lfloor \sqrt{N} \rceil^2 = N$ em tempo `O(1)`.

### `Ex8-1` — Grau de 9 (`2 the 9s`)
- **Problema:** Dado um inteiro positivo potencialmente muito grande (lido como `string`), verificar se é múltiplo de `9` e, em caso afirmativo, calcular quantas somas sucessivas de dígitos são necessárias até chegar a `9`.
- **Abordagem:** Soma os dígitos da string inicial; se a soma não for múltipla de `9` (ou for `0`), imprime `0`. Caso contrário, repete a soma de dígitos enquanto `soma > 9`, incrementando o contador `grau`.

### `Ex8-2` — Caixas de Bolinhas (Equação Diofantina Linear)
- **Problema:** Encontrar inteiros não-negativos $m_1, m_2$ tais que $n_1 m_1 + n_2 m_2 = N$ minimizando o custo $c_1 m_1 + c_2 m_2$, ou informar que não há solução.
- **Abordagem:**
  1. Resolve $n_1 x_0 + n_2 y_0 = g = \gcd(n_1, n_2)$ com `ext_gcd`. Se $N \bmod g \neq 0$, não há solução.
  2. Parametriza todas as soluções inteiras por $k$ e calcula os limites inteiros `[k_min, k_max]` para garantir $m_1 \ge 0$ e $m_2 \ge 0$ com `ceil_div` e `floor_div`.
  3. Como a função de custo é linear em $k$, o mínimo ocorre em um dos extremos (`k_min` ou `k_max`), decidido pelo sinal de $c_1 n_2 - c_2 n_1$.

---

## Compilação e Execução

```bash
make Aula8/Ex8-0.out && ./Aula8/Ex8-0.out
make Aula8/Ex8-1.out && ./Aula8/Ex8-1.out
make Aula8/Ex8-2.out && ./Aula8/Ex8-2.out
```
