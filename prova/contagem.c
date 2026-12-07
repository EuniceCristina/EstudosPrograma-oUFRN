
#include "equipamento.h"

int contarDisponiveis(Equipamento *memoria, int quantidade, int posicao) {

    if (posicao == quantidade) {
        return 0;
    }

    if (memoria[posicao].estado == Disponivel) {
        return 1 + contarDisponiveis(memoria, quantidade, posicao + 1);
    }

    return contarDisponiveis(memoria, quantidade, posicao + 1);
}
