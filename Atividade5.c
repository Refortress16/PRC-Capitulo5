#include <stdio.h>

int main() {
    int opcao;
    float lado, raio, area;
    const float PI = 3.14159;

    // Exibição do Menu
    printf("Menu de Opções:\n");
    printf("1. Cálculo da área do quadrado\n");
    printf("2. Cálculo da área do círculo\n");
    printf("Opção: ");
    scanf("%d", &opcao);

    // Estrutura switch para processar a escolha do usuário
    switch (opcao) {
        case 1:
            printf("\nDigite o valor do lado do quadrado: ");
            scanf("%f", &lado);
            
            area = lado * lado; // Área do Quadrado
            
            printf("ÁREA DO QUADRADO = %.2f\n", area);
            break;

        case 2:
            printf("\nDigite o valor do raio do círculo: ");
            scanf("%f", &raio);
            
            area = PI * raio * raio; // Área do Círculo
            
            printf("ÁREA DO CÍRCULO = %.2f\n", area);
            break;

        // Mensagem para qualquer outra opção digitada
        default:
            printf("\nOPÇÃO INVÁLIDA\n");
            break;
    }

    return 0;
}