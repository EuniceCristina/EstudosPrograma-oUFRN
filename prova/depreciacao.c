
#include <math.h>
#include "equipamento.h"

float calcularDepreciacao(float valor, int taxa, int tempo) {

    float taxaDecimal = (float) taxa / 100;

    float valorAtual = valor * pow(1 - taxaDecimal, tempo);

    return valorAtual;
}
