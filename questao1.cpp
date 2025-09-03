#include <stdio.h>

int main() {
    int cofrinho = 200;     // valor guardado
    int *ptr = &cofrinho;   // ponteiro aponta para cofrinho

    printf("Valor guardado: %d\n", *ptr);
    printf("Endereco de memoria: %p\n", (void*)ptr);

    return 0;
}
