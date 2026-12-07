#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "aluno.h"

int salvarTexto(Estudante *estudantes, int *quantidade){
int resultado;
FILE *arquivo;

arquivo = fopen("arquivo.txt","w");

if (arquivo==NULL){
	printf("\nErro ao criar o arquivo");
	return 1;
}
printf("\nQuantidade para salvar: %d\n", *quantidade);
for (int i=0;i<*quantidade;i++){
if (estudantes[i].matricula == '\0'){
break;}
fprintf(arquivo,"%d,%s,%s,%d,%f,%f,%f,%d\n",
estudantes[i].matricula,
estudantes[i].nome,
estudantes[i].curso,
estudantes[i].idade,
estudantes[i].nota1,
estudantes[i].nota2,
estudantes[i].media,
estudantes[i].situacao);
};



printf("\nDados guardados com sucesso!");
fclose(arquivo);

return 1;

}

int lerTexto(Estudante *estudantes,int *quantidade){
Estudante aluno;

FILE *arquivo;

arquivo = fopen("arquivo.txt","r");

if (arquivo==NULL){
	printf("\nErro ao criar o arquivo");
	return 1;
}

while (fscanf(arquivo,"%d,%49[^,],%49[^,],%d,%f,%f,%f,%d",
&aluno.matricula,
aluno.nome,
aluno.curso,
&aluno.idade,
&aluno.nota1,
&aluno.nota2,
&aluno.media,
&aluno.situacao)==8){
	printf("\n\nEstudante: %d",aluno.matricula);
	printf("\nNome : %s",aluno.nome);
	printf("\nIdade : %d",aluno.idade);
	printf("\nCurso : %s",aluno.curso);
	printf("\nMedia : %.2f",aluno.media);
	if (aluno.situacao==Aprovado){
		printf("\nSituação : %s","Aprovado");
		
	} else if(aluno.situacao==Reprovado){
		printf("\nSituação : %s","Reprovado");
		
	} else{
		printf("\nSituação : %s","Recuperacao");
		

	}

}
fclose(arquivo);
return 0;

}

int salvarBin(Estudante *estudantes,int *quantidade){
FILE *arquivo;
arquivo = fopen("arquivo.bin","wb");

if (arquivo==NULL){
	printf("\nErro ao criar o arquivo");
	return 1;
}

if (fwrite(estudantes,sizeof(Estudante), *quantidade,arquivo) ==0){
printf("\nErro ao salvar arquivo!");
return 1;
}

fclose(arquivo);
printf("\nArquivo salvo");
return 0;
}

int lerBin(Estudante *estudantes, int *quantidade){
FILE *arquivo;
Estudante aluno;

arquivo = fopen("arquivo.bin","rb");

if (arquivo==NULL){
	printf("\nErro ao carregar arquivo");
	return 1;
}

while (fread(&aluno, sizeof(Estudante), 1, arquivo) ==1 ){
	if (aluno.matricula == '\0'){
	break;}
	printf("\n\nEstudante: %d",aluno.matricula);
	printf("\nNome : %s",aluno.nome);
	printf("\nIdade : %d",aluno.idade);
	printf("\nCurso : %s",aluno.curso);
	printf("\nMedia : %.2f",aluno.media);
	if (aluno.situacao==Aprovado){
		printf("\nSituação : %s","Aprovado");
		
	} else if(aluno.situacao==Reprovado){
		printf("\nSituação : %s","Reprovado");
		
	} else{
		printf("\nSituação : %s","Recuperacao");
		

	}

} 

fclose(arquivo);
return 1;
}