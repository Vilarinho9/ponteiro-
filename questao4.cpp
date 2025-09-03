#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Digite o numero de funcionarios: ");
    scanf("%d", &n);

    int *horas = (int*) malloc(n * sizeof(int));
    int total = 0;

    for (int i = 0; i < n; i++) {
        printf("Horas do funcionario %d: ", i+1);
        scanf("%d", (horas+i));
        total += *(horas+i);
    }

    printf("\nTotal de horas trabalhadas: %d\n", total);

    free(horas);
    return 0;
}

