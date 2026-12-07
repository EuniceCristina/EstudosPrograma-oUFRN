#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "aluno.h"
#include "cadastro.h"

int verificarMatricula(Estudante *estudantes, int matricula, int *quantidade){
	int indice = -1;
	for (int i=0; i<*quantidade;i++){
		if (estudantes[i].matricula == matricula){
			indice = 1;
		}
	}
	return indice;
}	


int cadastrarEstudante(Estudante *estudantes, int *quantidade){
for (int i=0;i<*quantidade;i++){
	int matricula;
	int indice;
	if (estudantes[i].nome[0] == '\0'){
	printf("\nDigite sua matricula: ");
	scanf("%d",&matricula);
	indice = verificarMatricula(estudantes, matricula, quantidade);
	if (indice == 1){
		printf("\nMatricula já cadastrada. Tente novamente.");
		break;	
	}
	estudantes[i].matricula=matricula;
	printf("\nDigite o nome:");
	scanf("%s",&estudantes[i].nome);
	printf("\nDigite seu curso: ");
	scanf("%s",&estudantes[i].curso);
	printf("\nDigite sua idade; ");
	scanf("%s",&estudantes[i].idade);
	printf("\nDigite sua primeira nota: ");
	scanf("%f",&estudantes[i].nota1);
	printf("\nDigite sua segunda nota: ");
	scanf("%f",&estudantes[i].nota2);
	estudantes[i].media =  (estudantes[i].nota1 + estudantes[i].nota2)/2;
	if (estudantes[i].media	>=7){
	estudantes[i].situacao = 0;
	break;	
	} else if(estudantes[i].media>=3){
	estudantes[i].situacao = 1;
	break;
	} else{
	estudantes[i].situacao=2;
	break;
	}
	break;
			
		} 
}
return 1;

	

	
	
}

int listarEstudantes(Estudante *estudantes, int *quantidade){
system("cls");
printf("\nListagem de estudantes");
for (int i=0;i<*quantidade;i++){
	if (estudantes[i].matricula == '\0'){
	break;
	}
	
	printf("\n\nEstudante: %d",estudantes[i].matricula);
	printf("\nNome : %s",estudantes[i].nome);
	printf("\nIdade : %d",estudantes[i].idade);
	printf("\nCurso : %s",estudantes[i].curso);
	printf("\nMedia : %.2f",estudantes[i].media);
	if (estudantes[i].situacao==Aprovado){
		printf("\nSituação : %s","Aprovado");
		
	} else if(estudantes[i].situacao==Reprovado){
		printf("\nSituação : %s","Reprovado");
		
	} else{
		printf("\nSituação : %s","Recuperacao");
		

	}
}
return 1;
}

int buscarEstudante(Estudante *estudantes, int matricula, int *quantidade){
	int estudante=0;
	for (int i=0;i<*quantidade;i++){
		if (estudantes[i].matricula==matricula){
			printf("\nEstudante encontrado!");
			estudante+=1;
			printf("\nNome : %s",estudantes[i].nome);
			printf("\nCurso : %s",estudantes[i].curso);
			if (estudantes[i].situacao==Aprovado){
			printf("\nSituação : %s","Aprovado");
			break;
			} else if(estudantes[i].situacao==Reprovado){
			printf("\nSituação : %s","Reprovado");
			break;
			} else{
			printf("\nSituação : %s","Recuperacao");
			break;

			}
						
		} 
	}
	if (estudante ==0){
		printf("\nEstudante não encontrado");
			}
return 1;
}

int removerEstudante(Estudante *estudantes, int matricula, int *quantidade){
int posicao = *quantidade;
for(int i=0;i<*quantidade;i++){
	if (estudantes[i].matricula==matricula){
		posicao = i;	
		for (posicao;posicao<(*quantidade-1);posicao++){
			estudantes[posicao] = estudantes[posicao+1];
		}
		printf("\nEstudante removido");
		quantidade-=1;
		
	}
	if (posicao==*quantidade){
	printf("\nEstudante não encontrado");

	}
	return 0;
}
}

int editarEstudante(Estudante *estudantes, int matricula,int *quantidade){
int usuario=0;
for (int i=0;i<*quantidade;i++){
	usuario++;
	if (estudantes[i].matricula==matricula){
	printf("\nDigite o nome:");
	scanf("%s",&estudantes[i].nome);
	printf("\nDigite seu curso: ");
	scanf("%s",&estudantes[i].curso);
	printf("\nDigite sua idade; ");
	scanf("%s",&estudantes[i].idade);
	printf("\nDigite sua primeira nota: ");
	scanf("%f",&estudantes[i].nota1);
	printf("\nDigite sua segunda nota: ");
	scanf("%f",&estudantes[i].nota2);
	estudantes[i].media =  (estudantes[i].nota1 + estudantes[i].nota2)/2;
	if (estudantes[i].media	>=7){
	estudantes[i].situacao = 0;
	break;	
	} else if(estudantes[i].media>=3){
	estudantes[i].situacao = 1;
	break;
	} else{
	estudantes[i].situacao=2;
	break;
	}
	return 0;
			
		} 
	
}
if (usuario==0){
printf("\nEstudante não encontrado");
return 1;	
}

	
	
}
