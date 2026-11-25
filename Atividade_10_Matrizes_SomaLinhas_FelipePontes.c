#include <stdio.h>

int main() {
    int m, n;
    
    // Lê a quantidade de linhas e colunas
    printf("Qual a quantidade de linhas da matriz? ");
    scanf("%d", &m);
    printf("Qual a quantidade de colunas da matriz? ");
    scanf("%d", &n);
    
    double matriz[10][10];
    double vetor[10];
    
    // Leitura dos elementos da matriz por linha
    for (int i = 0; i < m; i++) {
        printf("Digite os elementos da %da. linha:\n", i + 1);
        double soma = 0.0;
        for (int j = 0; j < n; j++) {
            scanf("%lf", &matriz[i][j]);
            soma += matriz[i][j]; // Acumula a soma dos elementos da linha
        }
        vetor[i] = soma; // Guarda a soma no vetor correspondente
    }
    
    // Exibe o vetor gerado
    printf("\nVETOR GERADO:\n");
    for (int i = 0; i < m; i++) {
        printf("%.1f\n", vetor[i]);
    }
    
    return 0;
}