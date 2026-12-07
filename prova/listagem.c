
#include <stdio.h>
#include "equipamento.h"

void listarEquipamentos(Equipamento *memoria, int quantidade) {

    printf("\n========== EQUIPAMENTOS CADASTRADOS ==========\n");

    for (int i = 0; i < quantidade; i++) {

        printf("\nEquipamento %d\n", i + 1);

        printf("Codigo: %d\n", memoria[i].codigo);
        printf("Nome: %s\n", memoria[i].nome);

        switch (memoria[i].categoria) {

            case Computador:
                printf("Categoria: Computador\n");
                printf("Memoria RAM: %d GB\n",
                       memoria[i].informacao.memoriaRAM);
                break;

            case Impressora:
                printf("Categoria: Impressora\n");
                printf("Paginas impressas: %d\n",
                       memoria[i].informacao.paginasImpressas);
                break;

            case Projetor:
                printf("Categoria: Projetor\n");
                printf("Luminosidade: %d lumens\n",
                       memoria[i].informacao.luminosidade);
                break;
        }

        if (memoria[i].estado == Disponivel) {
            printf("Estado: Disponivel\n");
        } else {
            printf("Estado: Em utilizacao\n");
        }

        printf("Valor: R$ %.2f\n", memoria[i].valor);
        printf("--------------------------------------\n");
    }
}
