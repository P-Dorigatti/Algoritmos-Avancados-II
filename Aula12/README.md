# Aula 12 — Revisão e Problemas Mistos

[← Voltar ao índice principal](../README.md)

Encerramento da disciplina combinando técnicas vistas ao longo do curso: **Programação Dinâmica 2D**, **Guloso de Cobertura de Intervalos com Geometria** e **Teoria dos Números (MDC / Identidade de Bézout)**.

---

## Resumo dos Exercícios

| Arquivo | Problema | Técnica / Algoritmo | Clássico Equivalente | Complexidade |
| :--- | :--- | :--- | :--- | :--- |
| [`Ex12-0.cpp`](Ex12-0.cpp) | Maximização de receita de passagens por semana | Programação Dinâmica 2D bottom-up | Kattis `ticketpricing` — *Plane Ticket Pricing* (NCPC) | Tempo: `O(W · N · K)` / Espaço: `O(W · N)` |
| [`Ex12-1.cpp`](Ex12-1.cpp) | Cobertura mínima de faixa `L × W` por círculos | Geometria + Guloso (*Interval Covering*) | UVa 10382 — *Watering Grass* | Tempo: `O(N log N)` / Espaço: `O(N)` |
| [`Ex12-2.cpp`](Ex12-2.cpp) | Construção de ângulos módulo `360°` | Teoria dos Números (`gcd` / Identidade de Bézout) | Kattis `kutevi` — *Kutevi* (COCI) | Tempo: `O(N log 360 + K)` / Espaço: `O(1)` |

---

## Detalhes das Soluções

### `Ex12-0` — Precificação Ótima de Passagens (*Plane Ticket Pricing*)
- **Problema:** Com `N` assentos disponíveis e `W + 1` semanas até o voo, cada semana oferece `K` opções de `(preço, demanda)`. Escolher um preço por semana para maximizar a receita total, retornando a receita máxima e o menor preço ótimo para a semana `0`.
- **Abordagem:** Preenche `dp[w][r]` (receita máxima a partir da semana `w` com `r` assentos restantes) de trás para frente, da semana `W` até a semana `1`, e na semana `0` avalia apenas `r = N` com critério de desempate pelo menor preço.

### `Ex12-1` — Cobertura Mínima de Faixa Retangular (*Watering Grass*)
- **Problema:** Dada uma faixa de comprimento `L` e largura `W` e `N` transmissores/aspersores centrados na linha média na posição `p_i` com raio `r_i`, encontrar o menor número necessário para cobrir toda a faixa `[0, L]`.
- **Abordagem:** Descarta círculos com `r ≤ W / 2` e converte cada círculo válido no intervalo efetivo $[p_i - \sqrt{r_i^2 - (W/2)^2},\; p_i + \sqrt{r_i^2 - (W/2)^2}]$. Ordena por início crescente e aplica o guloso clássico de cobertura de intervalos, avançando sempre para o intervalo que estende mais longe o limite direito.

### `Ex12-2` — Construção de Ângulos (`Kutevi`)
- **Problema:** Dados `N` ângulos iniciais e `K` consultas, responder para cada ângulo-alvo se é possível obtê-lo por somas e subtrações dos ângulos iniciais módulo `360°`.
- **Abordagem:** Pela Identidade de Bézout no grupo cíclico módulo `360`, os ângulos construtíveis são exatamente os múltiplos de $g = \gcd(360, a_1, \dots, a_N)$. Assim, cada consulta é respondida em `O(1)` testando `a % g == 0`.

---

## Compilação e Execução

```bash
make Aula12/Ex12-0.out && ./Aula12/Ex12-0.out
make Aula12/Ex12-1.out && ./Aula12/Ex12-1.out
make Aula12/Ex12-2.out && ./Aula12/Ex12-2.out
```
