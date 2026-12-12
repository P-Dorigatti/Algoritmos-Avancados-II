# Compilador e padrão da linguagem
CXX = g++

# A flag '-g' inclui símbolos de debug para que o Valgrind e o ASan
# mostrem a linha exata do código onde ocorreu eventual erro.
CXXFLAGS = -Wall -Wextra -Wshadow -O2 -std=c++17 -g

# Encontra todos os arquivos .cpp das aulas (1 ou 2 níveis de subpasta) e da raiz
SRCS = $(sort $(wildcard *.cpp Aula*/*.cpp Aula*/*/*.cpp))

# Define o nome dos executáveis
TARGETS = $(SRCS:.cpp=.out)

.PHONY: all asan valgrind clean list

# Regra padrão executada ao digitar apenas 'make'
all: $(TARGETS)

# Regra genérica de compilação (também permite compilar um arquivo específico: make Aula1/Ex1-0.out)
%.out: %.cpp
	$(CXX) $(CXXFLAGS) $< -o $@
	@echo "Compilado: $@"

# Lista todos os fontes detectados pelo Makefile
list:
	@printf "%s\n" $(SRCS)

# ==========================================
# 1. VALGRIND (Análise dinâmica tradicional)
# ==========================================
# Como usar: make valgrind PROG=Aula1/Ex1-0.out
valgrind:
	@if [ -z "$(PROG)" ]; then \
		echo "Erro: Especifique o programa. Uso: make valgrind PROG=Aula1/Ex1-0.out"; \
		exit 1; \
	fi
	@if [ ! -f "$(PROG)" ]; then \
		$(MAKE) "$(PROG)"; \
	fi
	valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./$(PROG)

# ==========================================
# 2. ADDRESS SANITIZER (Verificação de memória embutida no g++)
# ==========================================
# Como usar: make asan
# Recompila todo o projeto injetando verificadores de memória diretamente no binário.
asan: CXXFLAGS += -fsanitize=address -fno-omit-frame-pointer -O0
asan: clean all

# Limpeza dos binários gerados
clean:
	rm -f $(TARGETS)
	@echo "Binários removidos."
