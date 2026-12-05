Atividade 10 - Matrizes em C
Este repositório reúne quatro programas desenvolvidos em linguagem C com o objetivo de praticar a declaração, leitura, percurso e manipulação de matrizes (arrays bidimensionais) utilizando laços de repetição aninhados.

Autor: Felipe Pontes

📋 Arquivos do Projeto
1. Elemento Maior de Cada Linha ( Atividade_10_Matrizes_CadaLinha_FelipePontes.c)
Lê uma matriz quadrada de ordem
N
(até o limite de
10
×
10
) contém números inteiros, percorre cada uma das linhas e exibe o maior valor encontrado em cada linha.

2. Diagonal Principal e Negativos ( Atividade_10_Matrizes_Diagonal_FelipePontes.c)
Lê uma matriz quadrada de ordem
N
de números inteiros e realização de duas operações principais:

Exibe todos os elementos pertencentes à diagonal principal (posições onde o índice da linha é igual ao da coluna,
i
=
j
).
Conta e exibe a quantidade total de números negativos na matriz.
3. Operações Gerais com Matrizes ( Atividade_10_Matrizes_MatrizGeral_FelipePontes.c)
Realiza um conjunto completo de manipulações sobre uma matriz quadrada de ordem
N
(
0
<
N
≤
10
) de números reais ( double), incluindo validação de entradas:

Calcula e exibe a soma de todos os elementos positivos .
Solicite o índice de uma linha específica e exiba seus elementos.
Solicite o índice de uma coluna específica e exiba seus elementos.
Exibe os elementos da diagonal principal .
Altera a matriz elevando ao quadrado todos os valores negativos (
x
2
) e exibe a matriz resultante.
4. Soma das Linhas ( Atividade_10_Matrizes_SomaLinhas_FelipePontes.c)
Lê uma matriz retangular de
M
linhas por
N
colunas contendo números reais ( double), calcula a soma dos elementos de cada linha individualmente, armazena esses resultados em um vetor unidimensional e exibe o vetor gerado.

🚀 Como Compilar e Executar
Para executar os programas localmente, você precisa de um compilador C instalado (como o GCC ).

Abra o terminal na pasta onde os arquivos estão salvos.
Compile o arquivo desejado usando o comando gcc:
# Exemplo com o programa Matriz Geral:
gcc Atividade_10_Matrizes_MatrizGeral_FelipePontes.c -o matriz_geral
Execute o programa gerado:
# No Linux ou macOS:
./matriz_geral

# No Windows:
matriz_geral.exe
(Repita o processo atualizando o nome do arquivo .ce o nome do seguintevel após a flag -opara testar os demais exercícios).

🛠️ Tecnologias Utilizadas
Linguagem: C
Biblioteca padrão: <stdio.h>
