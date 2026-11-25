#include <stdio.h>

int main() {
    int n;
    
    // Lê a ordem da matriz N com validação
    do {
        printf("Qual a ordem da matriz (max 10)? ");
        scanf("%d", &n);
    } while (n <= 0 || n > 10);
    
    double matriz[10][10];
    
    // 1. Leitura dos elementos da matriz
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%lf", &matriz[i][j]);
        }
    }
    
    // 2. Calcular e imprimir a soma de todos os elementos positivos da matriz
    double somaPositivos = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matriz[i][j] > 0) {
                somaPositivos += matriz[i][j];
            }
        }
    }
    printf("\nSOMA DOS POSITIVOS: %.1f\n", somaPositivos);
    
    // 3. Fazer a leitura do índice de uma linha com validação
    int linhaEscolhida;
    do {
        printf("\nEscolha uma linha (0 a %d): ", n - 1);
        scanf("%d", &linhaEscolhida);
    } while (linhaEscolhida < 0 || linhaEscolhida >= n);
    
    printf("LINHA ESCOLHIDA:");
    for (int j = 0; j < n; j++) {
        printf(" %.1f", matriz[linhaEscolhida][j]);
    }
    printf("\n");
    
    // 4. Fazer a leitura do índice de uma coluna com validação
    int colunaEscolhida;
    do {
        printf("\nEscolha uma coluna (0 a %d): ", n - 1);
        scanf("%d", &colunaEscolhida);
    } while (colunaEscolhida < 0 || colunaEscolhida >= n);
    
    printf("COLUNA ESCOLHIDA:");
    for (int i = 0; i < n; i++) {
        printf(" %.1f", matriz[i][colunaEscolhida]);
    }
    printf("\n");
    
    // 5. Imprimir os elementos da diagonal principal
    printf("\nDIAGONAL PRINCIPAL:");
    for (int i = 0; i < n; i++) {
        printf(" %.1f", matriz[i][i]);
    }
    printf("\n");
    
    // 6. Elevar ao quadrado todos os números negativos e imprimir a matriz alterada
    printf("\nMATRIZ ALTERADA:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matriz[i][j] < 0) {
                matriz[i][j] = matriz[i][j] * matriz[i][j];
            }
            printf("%.1f ", matriz[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}