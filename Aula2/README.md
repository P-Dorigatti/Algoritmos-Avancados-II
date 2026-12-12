# Aula 2 — Algoritmos Gulosos (*Greedy*)

[← Voltar ao índice principal](../README.md)

Problemas em que decisões localmente ótimas levam diretamente à solução global ótima, com custo linear ou `O(N log N)`.

---

## Resumo dos Exercícios

| Arquivo | Problema | Técnica / Algoritmo | Clássico Equivalente | Complexidade |
| :--- | :--- | :--- | :--- | :--- |
| [`Ex2-0.cpp`](Ex2-0.cpp) | Máximo de itens dentro de uma capacidade `W` | Ordenação + escolha gulosa | Mochila gulosa unitária | Tempo: `O(M log M)` / Espaço: `O(M)` |
| [`Ex2-1.cpp`](Ex2-1.cpp) | Preenchimento lexicograficamente mínimo de grade | Guloso local (4 vizinhos) | UVa 11520 — *Fill the Square* | Tempo: `O(N²)` / Espaço: `O(N²)` |
| [`Ex2-2.cpp`](Ex2-2.cpp) | Paginação mínima de texto | Guloso linear (empacotamento de linhas) | Beecrowd 1222 — *Concurso de Contos* (SBC 2012) | Tempo: `O(N)` / Espaço: `O(N)` |

---

## Detalhes das Soluções

### `Ex2-0` — Máximo de Itens por Capacidade
- **Problema:** Dados `M` itens com pesos individuais e uma capacidade máxima `W`, determinar a maior quantidade possível de itens que podem ser carregados juntos.
- **Abordagem:** Ordena os pesos em ordem crescente e seleciona itens consecutivamente enquanto a soma não ultrapassar `W`.

### `Ex2-1` — Preenchimento de Grade
- **Problema:** Dada uma grade `N × N` parcialmente preenchida com letras maiúsculas e posições vazias (`.`), preencher as células vazias formando a grade lexicograficamente menor sem que duas células ortogonalmente adjacentes tenham a mesma letra.
- **Abordagem:** Percorre a grade em ordem linha-coluna e escolhe a primeira letra entre `'A'` e `'E'` que não apareça nos 4 vizinhos ortogonais (como há no máximo 4 vizinhos, 5 letras sempre garantem solução válida).

### `Ex2-2` — Paginação Mínima de Texto
- **Problema:** Dadas `N` palavras e limites de `L` linhas por página e `C` caracteres por linha, calcular o número mínimo de páginas necessárias mantendo a ordem original das palavras separadas por um espaço.
- **Abordagem:** Encaixa cada palavra na linha atual sempre que couber em `C` caracteres; caso contrário, abre uma nova linha. Ao final, calcula o teto da divisão `(linhas + L - 1) / L`.

---

## Compilação e Execução

```bash
make Aula2/Ex2-0.out && ./Aula2/Ex2-0.out
make Aula2/Ex2-1.out && ./Aula2/Ex2-1.out
make Aula2/Ex2-2.out && ./Aula2/Ex2-2.out
```
