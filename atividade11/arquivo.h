#ifndef ARQUIVO_H
#define ARQUIVO_H
#include "aluno.h"

int salvarTexto(Estudante *estudantes, int *quantidade);
int lerTexto(Estudante *estudantes,int *quantidade);
int salvarBin(Estudante *estudantes,int *quantidade);
int lerBin(Estudante *estudantes, int *quantidade);

#endif