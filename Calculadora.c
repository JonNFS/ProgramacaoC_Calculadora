/* Calculadora simples para operadores matemáticos */

#include <stdio.h>

int main() {

    // Declaração de variáveis
    int a;
    int b;
    int resultado_soma;
    int resultado_subtracao;
    int resultado_multiplicacao;
    int resultado_divisao;
    float resultado_quociente; // Variável para resultado de divisão com ponto flutuante

    // Entrada de dados
    printf("Digite o primeiro número: ");
    scanf("%d", &a);

    printf("Digite o segundo número: ");
    scanf("%d", &b);

    // Operações matemáticas
    resultado_soma = a + b;
    resultado_subtracao = a - b;
    resultado_multiplicacao = a * b;
    resultado_divisao = a / b;
    resultado_quociente = (float) a / b; // O valor de a é convertido para float explicitamente

    // Exibição dos resultados
    printf("Resultado da Soma: %d\n", resultado_soma);
    printf("Resultado da Subtração: %d\n", resultado_subtracao);
    printf("Resultado da Multiplicação: %d\n", resultado_multiplicacao);
    printf("Resultado da Divisão: %d\n", resultado_divisao);        
    printf("Resultado da Quociente: %.2f\n", resultado_quociente);        
    
    return 0;
}
