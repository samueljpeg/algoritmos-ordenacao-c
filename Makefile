
CC = gcc
WARN = -Wall -Wextra -std=c11
CFLAGS = $(WARN) -O2
DEPFLAGS = -MMD -MP

GCOV_FLAGS = --coverage -g -O0
PROFILE_FLAGS = -pg -g -O0

N ?= 50000
ALG ?=

ALG_SRCS = src/basicos/bubble.c src/basicos/selection.c src/basicos/insertion.c \
           src/avancados/merge.c src/avancados/quick.c src/avancados/heap.c

SRCS = src/main.c $(ALG_SRCS)
TEST_SRCS = tests/test_basic.c $(ALG_SRCS)

OBJS = $(SRCS:.c=.o)
TEST_OBJS = $(TEST_SRCS:.c=.o)
ALL_OBJS = $(sort $(OBJS) $(TEST_OBJS))

TARGET = sort_main
TEST_TARGET = test_basic

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

$(TEST_TARGET): $(TEST_OBJS)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) $(DEPFLAGS) -c $< -o $@

test: $(TEST_TARGET)
	./$(TEST_TARGET)

# Cobertura dos testes
coverage: CFLAGS = $(WARN) $(GCOV_FLAGS)
coverage:
	$(MAKE) clean
	$(MAKE) CFLAGS="$(CFLAGS)" test
	mkdir -p docs/gcov
	( gcov -o src/basicos src/basicos/*.c; gcov -o src/avancados src/avancados/*.c ) | tee docs/gcov/resumo.txt
	mv *.gcov docs/gcov/
	rm -f $(ALL_OBJS) $(ALL_OBJS:.o=.d) $(TEST_TARGET)
	find . \( -name '*.gcda' -o -name '*.gcno' \) -delete

# Analise de desempenho
profile:
	mkdir -p docs
	$(CC) $(WARN) $(PROFILE_FLAGS) -o sort_profile $(SRCS)
	./sort_profile $(N) $(ALG)
	gprof sort_profile gmon.out > docs/perfil_bruto.txt

# Analise estatica
cppcheck:
	mkdir -p docs
	cppcheck --enable=warning,style,performance,portability --std=c11 \
	    --inline-suppr --suppress=missingIncludeSystem src tests 2> docs/cppcheck_bruto.txt
	cat docs/cppcheck_bruto.txt

clean:
	rm -f $(TARGET) $(TEST_TARGET) sort_profile $(ALL_OBJS) $(ALL_OBJS:.o=.d) *.gcov gmon.out
	find . \( -name '*.gcda' -o -name '*.gcno' \) -delete
	rm -f bench_sort

.PHONY: all test coverage profile cppcheck clean

-include $(ALL_OBJS:.o=.d)
# Benchmark dos algoritmos
bench_sort: src/bench.c $(ALG_SRCS) src/algoritmos.h src/metricas.h
	$(CC) $(WARN) -O2 -o $@ src/bench.c $(ALG_SRCS)

bench: bench_sort
	mkdir -p docs
	./bench_sort > docs/resultados.csv

.PHONY: bench