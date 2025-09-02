/* Calculadora simples para operadores matemáticos */

#include <stdio.h>

int main() {
    // Declaração de variáveis
    int a, b;
    int resultado_soma, resultado_subtracao, resultado_multiplicacao, resultado_divisao;
    float resultado_quociente; // Variável para resultado de divisão real

    // Entrada de dados
    printf("Digite o primeiro número: ");
    scanf("%d", &a);

    printf("Digite o segundo número: ");
    scanf("%d", &b);

    // Operações matemáticas
    resultado_soma = a + b;
    resultado_subtracao = a - b;
    resultado_multiplicacao = a * b;

    // Verificação para evitar divisão por zero
    if (b != 0) {
        resultado_divisao = a / b;
        resultado_quociente = (float) a / b; // conversão explícita para float
    }

    // Exibição dos resultados
    printf("\n===== Resultados =====\n");
    printf("Soma: %d\n", resultado_soma);
    printf("Subtração: %d\n", resultado_subtracao);
    printf("Multiplicação: %d\n", resultado_multiplicacao);

    if (b != 0) {
        printf("Divisão inteira: %d\n", resultado_divisao);        
        printf("Divisão real: %.2f\n", resultado_quociente);   
    } else {
        printf("Divisão não pode ser realizada (divisor igual a 0).\n");
    }

    return 0;
}
