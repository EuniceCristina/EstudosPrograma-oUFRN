#ifndef ALUNO_H
#define ALUNO_H
#include <string.h>


typedef enum {
Aprovado,
Recuperação,
Reprovado
} alunoSituacao;


typedef struct{
int matricula;
char nome[50];
char curso[50];
int idade;
float nota1;
float nota2;
float media;
alunoSituacao situacao;
} Estudante; 

typedef struct{
int matricula;
float media;
} Media;

int verificarMatricula(Estudante *estudantes, int matricula, int *quantidade);
int cadastrarEstudante(Estudante *estudantes,int *quantidade);
int buscarEstudante(Estudante *estudantes, int matricula,int *quantidade);

#endif