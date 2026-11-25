#include <stdio.h>

int main() {
    int n;
    
    // Lê a ordem da matriz N
    printf("Qual a ordem da matriz? ");
    scanf("%d", &n);
    
    int matriz[10][10];
    
    // Leitura dos elementos da matriz
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
    
    // Procura e exibe o maior elemento de cada linha
    printf("\nMAIOR ELEMENTO DE CADA LINHA:\n");
    for (int i = 0; i < n; i++) {
        // Assume inicialmente que o primeiro elemento da linha é o maior
        int maior = matriz[i][0];
        
        // Compara com os restantes elementos da mesma linha
        for (int j = 1; j < n; j++) {
            if (matriz[i][j] > maior) {
                maior = matriz[i][j];
            }
        }
        
        printf("%d\n", maior);
    }
    
    return 0;
}