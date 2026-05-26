#include <stdio.h>

int main() {
    int tipo_combustivel;
    float litros, preco_litro, percentual_desconto;
    float valor_total, valor_com_desconto;

    // Entrada de dados
    printf("Digite o tipo de combustível (1- Álcool, 2- Gasolina): ");
    scanf("%d", &tipo_combustivel);

    printf("Digite a quantidade de litros vendidos: ");
    scanf("%f", &litros);

    // Estrutura switch para definir o preço e o desconto por tipo
    switch (tipo_combustivel) {
        case 1: // Álcool
            preco_litro = 4.39;
            if (litros <= 20) {
                percentual_desconto = 0.03; // 3%
            } else {
                percentual_desconto = 0.05; // 5%
            }
            break;

        case 2: // Gasolina
            preco_litro = 5.29;
            if (litros <= 15) {
                percentual_desconto = 0.035; // 3.5%
            } else {
                percentual_desconto = 0.08; // 8%
            }
            break;

        default:
            printf("Código de combustível inválido!\n");
            return 1; // Encerra o programa indicando erro
    }

    // Cálculos
    // 1. Valor bruto (sem desconto)
    valor_total = litros * preco_litro;
    
    // 2. Aplica o desconto por litro
    valor_com_desconto = valor_total - (valor_total * percentual_desconto);

    // Exibição dos resultados
    printf("\n--- Recibo do Posto ---\n");
    printf("Preço por litro: R$ %.2f\n", preco_litro);
    printf("Total bruto    : R$ %.2f\n", valor_total);
    printf("Desconto       : %.1f%%\n", percentual_desconto * 100);
    printf("Total a pagar  : R$ %.2f\n", valor_com_desconto);

    return 0;
}