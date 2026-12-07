#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "aluno.h"
#include "cadastro.h"
#include "relatorio.h"





int main(){
int opcao=-1;
int quantidade =5;
int *qnt;
qnt=&quantidade;
int matricula;
int contador;
Estudante *estudantes = (Estudante *) malloc(quantidade * sizeof(Estudante));

if (estudantes == NULL){
	printf("\nFalha ao alocar na memoria");
	return 1;
}
for (int i = 0; i < 5; i++) {
    estudantes[i] = (Estudante){0};
}
while (opcao){
contador=0;
for (int i=0;i<quantidade;i++){

if (estudantes[i].nome[0] == '\0'){
	contador++;
}
}
if (contador==0){
	int novaQuantidade = quantidade * 2;
	Estudante *aux = (Estudante *) realloc(estudantes,novaQuantidade * sizeof(Estudante));

	if (aux==NULL){
	printf("\nErro ao alocar a memoria");
	free(estudantes);
	return 1;
	
	}
	estudantes=aux;
	for (int i = quantidade; i < novaQuantidade; i++) {
    		estudantes[i] = (Estudante){0};
	}
	quantidade = novaQuantidade;
}



printf("\n=======================================");
printf("\n    SISTEMA DE GESTÃO ACADEMICA");
printf("\n=======================================");
printf("\n");
printf("\n 1 - Cadastrar estudante");
printf("\n 2 - Listar estudantes");
printf("\n 3 - Buscar estudante por matricula");
printf("\n 4 - Atalizar dados de estudante");
printf("\n 5 - Remover estudante");
printf("\n 6 - Salvar dados em arquivo de texto");
printf("\n 7 - Carregar dados em arquivo de texto");
printf("\n 8 - Salvar dados em arquivo binario");
printf("\n 9 - Carregar dados em arquivo binario");
printf("\n10 - Carregar relatorio academico");
printf("\n 0 - Encerrar programa");

printf("\n\nDigite sua opcao: ");
scanf("%d",&opcao);


switch (opcao){
case 1:
	cadastrarEstudante(estudantes, qnt);
	break;
case 2:
	listarEstudantes(estudantes,qnt);
	break;
case 3:
	printf("Digite a matricula do aluno que deseja buscar: ");
	scanf("%d",&matricula);
 	buscarEstudante(estudantes,matricula,qnt);
	break;
case 4:
	printf("Digite a matricula do aluno que deseja editar: ");
	scanf("%d",&matricula);
 	editarEstudante(estudantes,matricula,qnt);
	break;

case 5:
	printf("Digite a matricula do aluno que deseja excluir: ");
	scanf("%d",&matricula);
 	removerEstudante(estudantes,matricula,qnt);
	break;
case 6:
	salvarTexto(estudantes,qnt);
	break;

case 7:
	lerTexto(estudantes,qnt);
	break;
case 8:
	salvarBin(estudantes,qnt);
	break;
case 9:
	lerBin(estudantes,qnt);
	break;
case 10:
	gerarRelatorio(estudantes,qnt);
	break;

case 0:
	free(estudantes);
	return 0;
	}

}
}