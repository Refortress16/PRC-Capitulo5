#include <stdio.h>

int main() {
    int codigo;
    float salario_antigo, novo_salario, diferenca, percentual;

    // Entrada de dados
    printf("Digite o salário atual do funcionário: R$ ");
    scanf("%f", &salario_antigo);

    printf("Digite o código do cargo: ");
    scanf("%d", &codigo);

    // Estrutura switch-case para definir o percentual de aumento
    switch (codigo) {
        case 101:
            percentual = 0.10; // 10% para Gerente
            break;
        case 102:
            percentual = 0.20; // 20% para Engenheiro
            break;
        case 103:
            percentual = 0.30; // 30% para Técnico
            break;
        default:
            percentual = 0.40; // 40% para qualquer outro cargo
            break;
    }

    // Cálculos
    diferenca = salario_antigo * percentual;
    novo_salario = salario_antigo + diferenca;

    // Exibição dos resultados
    printf("\n--- Resumo do Aumento ---\n");
    printf("Salário Antigo : R$ %.2f\n", salario_antigo);
    printf("Diferença      : R$ %.2f (%.0f%% de aumento)\n", diferenca, percentual * 100);
    printf("Novo Salário   : R$ %.2f\n", novo_salario);

    return 0;
}