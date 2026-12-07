
#ifndef EQUIPAMENTO_H
#define EQUIPAMENTO_H

typedef union {
    int memoriaRAM;
    int paginasImpressas;
    int luminosidade;
} Informacao;

typedef enum {
    Computador = 1,
    Impressora,
    Projetor
} Categoria;

typedef enum {
    Disponivel = 1,
    EmUtilizacao
} Estado;

typedef struct {
    int codigo;
    char nome[50];
    Categoria categoria;
    Estado estado;
    Informacao informacao;
    float valor;
} Equipamento;


Equipamento *cadastrarEquipamentos(int quantidade);

void listarEquipamentos(Equipamento *memoria, int quantidade);

int contarDisponiveis(Equipamento *memoria, int quantidade, int posicao);

float calcularDepreciacao(float valor, int taxa, int tempo);

#endif
