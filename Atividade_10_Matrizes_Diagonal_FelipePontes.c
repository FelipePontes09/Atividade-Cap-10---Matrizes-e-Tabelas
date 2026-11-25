#include <stdio.h>

int main() {
    int n;
    
    // Lê a ordem da matriz N
    printf("Qual a ordem da matriz? ");
    scanf("%d", &n);
    
    int matriz[10][10];
    int negativos = 0;
    
    // Leitura dos elementos usando loops aninhados
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
            
            // Conta se o valor é negativo
            if (matriz[i][j] < 0) {
                negativos++;
            }
        }
    }
    
    // Exibe a diagonal principal (onde i == j)
    printf("\nDIAGONAL PRINCIPAL:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", matriz[i][i]);
    }
    printf("\n");
    
    // Exibe a quantidade de valores negativos
    printf("\nQUANTIDADE DE NEGATIVOS = %d\n", negativos);
    
    return 0;
}