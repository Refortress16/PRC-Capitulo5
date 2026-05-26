/******************************************************************************
Um programa para entrar com um valor e dizer a qual mês do ano o mesmo corresponde. Se o valor for maior que doze e
menor que 1, avise que o valor não corresponde a nenhum mês. Exemplo: 3 = março

*******************************************************************************/
#include <stdio.h>

int main() {
    int numero;

    // Solicita o valor ao usuário
    printf("Digite um número: ");
    scanf("%d", &numero);

    // Estrutura switch-case para identificar o mês
    switch (numero) {
        case 1: 
            printf("1 = janeiro\n"); 
            break;
        case 2: 
            printf("2 = fevereiro\n"); 
            break;
        case 3: 
            printf("3 = março\n"); 
            break;
        case 4: 
            printf("4 = abril\n"); 
            break;
        case 5: 
            printf("5 = maio\n"); 
            break;
        case 6: 
            printf("6 = junho\n"); 
            break;
        case 7: 
            printf("7 = julho\n"); 
            break;
        case 8: 
            printf("8 = agosto\n"); 
            break;
        case 9: 
            printf("9 = setembro\n"); 
            break;
        case 10: 
            printf("10 = outubro\n"); 
            break;
        case 11: 
            printf("11 = novembro\n"); 
            break;
        case 12: 
            printf("12 = dezembro\n"); 
            break;
        
        // Se não for nenhum dos números acima, cai aqui
        default: 
            printf("O valor não corresponde a nenhum mês.\n");
            break;
    }

    return 0;
}