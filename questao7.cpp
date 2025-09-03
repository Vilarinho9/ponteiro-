#include <stdio.h>

int main() {
    int pontos[4][4] = {
        {5, 7, 8, 6},
        {4, 6, 5, 9},
        {3, 9, 6, 7},
        {2, 4, 7, 8}
    };

    int *ptr = &pontos[0][0];
    int pares=0, impares=0;
    int somaJogador[4] = {0}, somaSet[4] = {0};
    int maiorPontuador=0, maiorPontos=0;
    int setMaisDisputado=0, maiorSoma=0;

    printf("Tabela de pontos:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            int valor = *(ptr + i*4 + j);
            printf("%d ", valor);

           
            if (valor % 2 == 0) pares++; else impares++;

           
            somaJogador[i] += valor;
            somaSet[j] += valor;
        }
        printf("\n");
    }

   
    for (int i = 0; i < 4; i++) {
        if (somaJogador[i] > maiorPontos) {
            maiorPontos = somaJogador[i];
            maiorPontuador = i+1;
        }
    }

   
    for (int j = 0; j < 4; j++) {
        if (somaSet[j] > maiorSoma) {
            maiorSoma = somaSet[j];
            setMaisDisputado = j+1;
        }
    }

    printf("\nPares: %d | Impares: %d\n", pares, impares);
    for (int i = 0; i < 4; i++)
        printf("Jogador %d total: %d\n", i+1, somaJogador[i]);

    printf("Jogador com maior pontuacao: %d\n", maiorPontuador);
    printf("Set mais disputado: %d\n", setMaisDisputado);

    
    printf("\nMedia de pontos por jogador:\n");
    for (int i = 0; i < 4; i++)
        printf("Jogador %d: %.2f\n", i+1, somaJogador[i]/4.0);

    
    int jogadorRegular=1, menorDif=9999;
    for (int i = 0; i < 4; i++) {
        int max=pontos[i][0], min=pontos[i][0];
        for (int j = 1; j < 4; j++) {
            if (pontos[i][j] > max) max = pontos[i][j];
            if (pontos[i][j] < min) min = pontos[i][j];
        }
        int dif = max - min;
        if (dif < menorDif) {
            menorDif = dif;
            jogadorRegular = i+1;
        }
    }
    printf("Jogador mais regular: %d\n", jogadorRegular);

    return 0;
}

