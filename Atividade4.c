#include <stdio.h>

int main() {
    int codigo, quantidade;
    float preco_unitario, preco_total;

    // Entrada de dados
    printf("Digite o código do produto: ");
    scanf("%d", &codigo);

    printf("Digite a quantidade comprada: ");
    scanf("%d", &quantidade);

    // Estrutura switch para definir o preço com base no código
    // (Ajuste os valores dos cases e preços conforme a sua tabela)
    switch (codigo) {
        case 1:
            preco_unitario = 5.50;
            break;
        case 2:
            preco_unitario = 10.00;
            break;
        case 3:
            preco_unitario = 14.20;
            break;
        case 4:
            preco_unitario = 22.90;
            break;
        
        // Mensagem caso o código não exista na tabela
        default:
            printf("Código inválido!\n");
            return 1; // Encerra o programa
    }

    // Cálculo do total
    preco_total = preco_unitario * quantidade;

    // Exibição do resultado
    printf("\n--- Total da Compra ---\n");
    printf("Preço Unitário: R$ %.2f\n", preco_unitario);
    printf("Quantidade    : %d\n", quantidade);
    printf("Preço Total   : R$ %.2f\n", preco_total);

    return 0;
}