
#include <stdio.h>
#include <stdlib.h>
#include "equipamento.h"

int main() {

    int opcao;
    int quantidade = 0;
    Equipamento *memoria = NULL;

    do {
        printf("\n=====================================");
        printf("\nCONTROLE DE EQUIPAMENTOS");
        printf("\n=====================================");
        printf("\n1- Cadastrar equipamentos");
        printf("\n2- Listar equipamentos");
        printf("\n3- Contar equipamentos disponiveis");
        printf("\n4- Calcular depreciacao dos equipamentos");
        printf("\n0- Encerrar programa");
        printf("\nEscolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {

            case 1:
                if (memoria != NULL) {
                    printf("\nCadastro ja realizado!\n");
                    break;
                }

                printf("\nDigite a quantidade de equipamentos: ");
                scanf("%d", &quantidade);

                if (quantidade <= 0) {
                    printf("\nQuantidade invalida!\n");
                    quantidade = 0;
                    break;
                }

                memoria = cadastrarEquipamentos(quantidade);

                if (memoria == NULL) {
                    quantidade = 0;
                }
                break;

            case 2:
                if (memoria == NULL) {
                    printf("\nSem equipamentos cadastrados!\n");
                    break;
                }

                listarEquipamentos(memoria, quantidade);
                break;

            case 3:
                if (memoria == NULL) {
                    printf("\nSem equipamentos cadastrados!\n");
                    break;
                }

                {
                    int disponiveis = contarDisponiveis(
                        memoria, quantidade, 0
                    );

                    float percentual =
                        ((float) disponiveis / quantidade) * 100;

                    printf("\nEquipamentos disponiveis: %d", disponiveis);
                    printf("\nPercentual: %.2f%%\n", percentual);
                }
                break;

            case 4:
                if (memoria == NULL) {
                    printf("\nSem equipamentos cadastrados!\n");
                    break;
                }

                {
                    int taxa, tempo;

                    printf("\nDigite a taxa anual (%%): ");
                    scanf("%d", &taxa);

                    printf("\nDigite o tempo em anos: ");
                    scanf("%d", &tempo);

                    for (int i = 0; i < quantidade; i++) {

                        float valorAtual = calcularDepreciacao(
                            memoria[i].valor, taxa, tempo
                        );

                        printf("\nNome: %s", memoria[i].nome);
                        printf("\nValor original: R$ %.2f",
                               memoria[i].valor);
                        printf("\nValor depreciado: R$ %.2f\n",
                               valorAtual);
                    }
                }
                break;

            case 0:
                printf("\nEncerrando programa...\n");
                break;

            default:
                printf("\nOpcao invalida!\n");
        }

    } while (opcao != 0);

    free(memoria);
    printf("Memoria liberada com sucesso!\n");

    return 0;
}
