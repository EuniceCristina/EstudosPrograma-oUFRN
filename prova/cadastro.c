
#include <stdio.h>
#include <stdlib.h>
#include "equipamento.h"

Equipamento *cadastrarEquipamentos(int quantidade) {

    Equipamento *memoria = NULL;

    memoria = malloc(quantidade * sizeof(Equipamento));

    if (memoria == NULL) {
        printf("\nErro ao alocar memoria!");
        return NULL;
    }

    for (int i = 0; i < quantidade; i++) {

        int categoria;
        int estado;

        printf("\n\nCadastro do equipamento %d\n", i + 1);

        printf("\nDigite o codigo: ");
        scanf("%d", &memoria[i].codigo);

        printf("\nDigite seu nome: ");
        scanf(" %49[^\n]", memoria[i].nome);

        do {
            printf("\nDigite a categoria:");
            printf("\n1- Computador | 2- Impressora | 3- Projetor");
            printf("\nOpcao: ");
            scanf("%d", &categoria);

            if (categoria < 1 || categoria > 3) {
                printf("\nCategoria invalida!");
            }

        } while (categoria < 1 || categoria > 3);

        memoria[i].categoria = (Categoria) categoria;

        do {
            printf("\nDigite o estado:");
            printf("\n1- Disponivel | 2- Em utilizacao");
            printf("\nOpcao: ");
            scanf("%d", &estado);

            if (estado < 1 || estado > 2) {
                printf("\nEstado invalido!");
            }

        } while (estado < 1 || estado > 2);

        memoria[i].estado = (Estado) estado;

        switch (memoria[i].categoria) {

            case Computador:
                printf("\nMemoria RAM (GB): ");
                scanf("%d", &memoria[i].informacao.memoriaRAM);
                break;

            case Impressora:
                printf("\nPaginas impressas: ");
                scanf("%d", &memoria[i].informacao.paginasImpressas);
                break;

            case Projetor:
                printf("\nLuminosidade (lumens): ");
                scanf("%d", &memoria[i].informacao.luminosidade);
                break;
        }

        printf("\nValor de aquisicao: ");
        scanf("%f", &memoria[i].valor);
    }

    printf("\nEquipamentos cadastrados com sucesso!\n");

    return memoria;
}
