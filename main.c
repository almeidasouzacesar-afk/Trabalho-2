#include <stdio.h>
#include <string.h>

int main() {
    // Declaração das variáveis necessárias
    int opcao, formaPagamento;
    int estoque = 0, qtdVenda;
    float preco = 0, valorPago, troco;
    char nome[50] = "";

    do {
        printf("\n--- SISTEMA DE GESTAO DE ESTOQUE /mude pra outro printf---\n");
        printf("1. Cadastrar Produto\n");
        printf("2. Consultar Estoque\n");
        printf("3. Realizar Venda\n");
        printf("0. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("\n--- CADASTRO ---\n");
                // Exemplo: printf("Nome: "); scanf("%s", nome);
                printf("Nome: \n");
                scanf("%s", nome);

                break;

            case 2:
                printf("\n--- ESTOQUE ---\n");
                // Lógica para mostrar estoque
                printf("%s", nome);
                break;

            case 3:
                printf("\n--- VENDA ---\n");
                // Lógica para verificar estoque antes de prosseguir

                printf("Forma de Pagamento (1-Dinheiro, 2-Credito, 3-Debito): ");
                scanf("%d", &formaPagamento);

                switch (formaPagamento) {
                    case 1: // Dinheiro
                        printf("Valor pago: ");
                        scanf("%f", &valorPago);
                        // Calcular troco
                        break;
                    case 2: // Crédito
                        printf("Parcelas (1-6): ");
                        // Lógica de parcelas
                        break;
                    case 3: // Débito
                        printf("Venda finalizada no debito.\n");
                        break;
                    default:
                        printf("Forma de pagamento invalida!\n");
                }
                break;

            case 0:
                printf("Saindo do sistema...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}
