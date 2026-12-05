# Atividade 10 - Matrizes em C

Este repositório reúne quatro programas desenvolvidos em linguagem C com o objetivo de praticar a declaração, leitura, percurso e manipulação de matrizes (arrays bidimensionais) utilizando laços de repetição aninhados.

**Autor:** Felipe Pontes

## 📋 Arquivos do Projeto

### 1. Maior Elemento de Cada Linha (`Atividade_10_Matrizes_CadaLinha_FelipePontes.c`)
Lê uma matriz quadrada de ordem $N$ (até o limite de $10 \times 10$) contendo números inteiros, percorre cada uma das linhas e exibe o maior valor encontrado em cada linha.

### 2. Diagonal Principal e Negativos (`Atividade_10_Matrizes_Diagonal_FelipePontes.c`)
Lê uma matriz quadrada de ordem $N$ de números inteiros e realiza duas operações principais:
* Exibe todos os elementos pertencentes à **diagonal principal** (posições onde o índice da linha é igual ao da coluna, $i = j$).
* Conta e exibe a quantidade total de **números negativos** armazenados na matriz.

### 3. Operações Gerais com Matrizes (`Atividade_10_Matrizes_MatrizGeral_FelipePontes.c`)
Realiza um conjunto completo de manipulações sobre uma matriz quadrada de ordem $N$ ($0 < N \le 10$) de números reais (`double`), incluindo validação de entradas:
* Calcula e exibe a **soma de todos os elementos positivos**.
* Solicita o índice de uma **linha específica** e exibe seus elementos.
* Solicita o índice de uma **coluna específica** e exibe seus elementos.
* Exibe os elementos da **diagonal principal**.
* **Altera a matriz** elevando ao quadrado todos os valores negativos ($x^2$) e exibe a matriz resultante.

### 4. Soma das Linhas (`Atividade_10_Matrizes_SomaLinhas_FelipePontes.c`)
Lê uma matriz retangular de $M$ linhas por $N$ colunas contendo números reais (`double`), calcula a soma dos elementos de cada linha individualmente, armazena esses resultados em um vetor unidimensional e exibe o vetor gerado.

## 🚀 Como Compilar e Executar

Para executar os programas localmente, você precisará de um compilador C instalado (como o **GCC**).

1. Abra o terminal na pasta onde os arquivos estão salvos.
2. Compile o arquivo desejado usando o comando `gcc`:

```bash
# Exemplo com o programa Matriz Geral:
gcc Atividade_10_Matrizes_MatrizGeral_FelipePontes.c -o matriz_geral
```

3. Execute o programa gerado:

```bash
# No Linux ou macOS:
./matriz_geral

# No Windows:
matriz_geral.exe
```

*(Repita o processo substituindo o nome do arquivo `.c` e o nome do executável após a flag `-o` para testar os demais exercícios).*

## 🛠️ Tecnologias Utilizadas

* **Linguagem:** C
* **Biblioteca padrão:** `<stdio.h>`