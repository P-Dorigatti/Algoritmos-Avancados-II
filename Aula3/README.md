# Aula 3 — Divisão e Conquista

[← Voltar ao índice principal](../README.md)

Aplicações clássicas de redução logarítmica do espaço de busca e do número de operações: **Busca Binária na Resposta** e **Exponenciação Modular Rápida**.

---

## Resumo dos Exercícios

| Arquivo | Problema | Técnica / Algoritmo | Clássico Equivalente | Complexidade |
| :--- | :--- | :--- | :--- | :--- |
| [`Ex3-0.cpp`](Ex3-0.cpp) | Menor vida inicial para atravessar eventos | Busca Binária na Resposta + simulação | — *(adaptado)* | Tempo: `O(E log(10⁶))` / Espaço: `O(E)` |
| [`Ex3-1.cpp`](Ex3-1.cpp) | Potenciação modular `a^b mod (10⁹ + 7)` | Exponenciação Binária (*Binary Exponentiation*) | CSES 1095 — *Exponentiation* | Tempo: `O(log b)` / Espaço: `O(1)` |

---

## Detalhes das Soluções

### `Ex3-0` — Travessia de Masmorra (Menor PV Inicial)
- **Problema:** Dada uma sequência de eventos (`DMG`, `POISON`, `HEAL`, `BLESS`, com teto de vida em `1000.0`), encontrar o menor valor inicial de pontos de vida (com precisão de 3 casas decimais) que permita chegar ao final sem morrer (`pv > 0`).
- **Abordagem:** Como a sobrevivência é monotônica em relação à vida inicial, executa busca binária no intervalo inteiro `[1, 1_000_000]` (representando `[0.001, 1000.000]`), simulando a travessia a cada passo.

### `Ex3-1` — Exponenciação Modular Rápida
- **Problema:** Calcular $a^b \bmod (10^9 + 7)$ para múltiplos casos de teste com expoentes grandes.
- **Abordagem:** Usa exponenciação binária iterativa, elevando a base ao quadrado e reduzindo o expoente pela metade a cada iteração.

---

## Compilação e Execução

```bash
make Aula3/Ex3-0.out && ./Aula3/Ex3-0.out
make Aula3/Ex3-1.out && ./Aula3/Ex3-1.out
```
