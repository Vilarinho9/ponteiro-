#include <stdio.h>

int main() {
    int notas[6];
    int *ptr = notas;

    for (int i = 0; i < 6; i++) {
        printf("Nota do aluno %d: ", i+1);
        scanf("%d", &notas[i]);
    }

    printf("\nNotas invertidas:\n");
    for (int i = 5; i >= 0; i--) {
        printf("%d ", *(ptr+i));
    }
    printf("\n");

    return 0;
}

