#include <stdio.h>
#include <assert.h>
#include "converter.h"

#define ABS(x) ((x) < 0 ? -(x) : (x))

int main() {
    printf("Iniciando testes...\n");

    // Teste 1: 32 Fahrenheit deve ser igual a 0 Celsius
    float t1_result = f_to_c(32.0);
    assert(ABS(t1_result - 0.0) < 0.001);
    printf("[OK] Teste 1: 32F -> 0C\n");

    // Teste 2: 0 Celsius deve ser igual a 32 Fahrenheit
    float t2_result = c_to_f(0.0);
    assert(ABS(t2_result - 32.0) < 0.001);
    printf("[OK] Teste 2: 0C -> 32F\n");

    printf("Todos os testes passaram com sucesso!\n");
    return 0;
}
