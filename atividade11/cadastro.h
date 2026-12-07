#ifndef CADASTRO_H
#define CADASTRO_H
#include "aluno.h"
#include "arquivo.h"

int verificarMatricula(Estudante *estudantes, int matricula, int *quantidade);

int cadastrarEstudante(Estudante *estudantes, int *quantidade);

int listarEstudantes(Estudante *estudantes,int *quantidade);

int buscarEstudante(Estudante *estudantes, int matricula,int *quantidade);

int removerEstudante(Estudante *estudantes, int matricula, int *quantidade);
int editarEstudante(Estudante *estudantes, int matricula,int *quantidade);

#endif