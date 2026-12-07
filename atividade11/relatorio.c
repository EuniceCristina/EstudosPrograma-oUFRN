#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "aluno.h"
#include "relatorio.h"



int gerarRelatorio(Estudante *estudantes,int *quantidade){

int contador =0;
int *contadores;
float media=0;
Media *maiorMedia;
Media *menorMedia;
Estudante *alunos;

FILE *arquivo;

arquivo = fopen("arquivo.bin","rb");

alunos = calloc(*quantidade,sizeof(Estudante));

size_t total = fread(alunos,sizeof(Estudante),*quantidade,arquivo);

contadores = calloc(3,sizeof(int));
maiorMedia = calloc(2,sizeof(Media));
menorMedia = calloc(2,sizeof(Media));
maiorMedia->media=0;
menorMedia->media=10;

for (int i=0;i<*quantidade;i++){
if (alunos[i].matricula=='\0'){
break;
}
contador++;
contadores[alunos[i].situacao]++;
media += alunos[i].media;

if (alunos[i].media>maiorMedia->media){
maiorMedia->media = alunos[i].media;
maiorMedia->matricula = alunos[i].matricula;
}
if (alunos[i].media<menorMedia->media){
menorMedia->media = alunos[i].media;
menorMedia->matricula = alunos[i].matricula;
}
}
fclose(arquivo);
printf("\nRelátorio de cadastros");
printf("\n\nQuantidade total de estudantes: %d",contador); 
printf("\nMédia geral dos estudantes: %.2f",(media/contador));
printf("\nA menor média foi %.2f do aluno(a) %d",menorMedia->media,menorMedia->matricula);
printf("\nA maior média foi %.2f do aluno(a) %d",maiorMedia->media,maiorMedia->matricula);
printf("\nQuantidade de estudantes aprovados: %d",contadores[0]);
printf("\nQUantidade de estudantes em recuperação: %d",contadores[1]);
printf("\nQuantidade de estudantes reprovados: %d",contadores[2]);
printf("\n Percentual de aprovação em relação ao total de estudante: %d",((contadores[0]*100)/contador));

arquivo = fopen("relatorio.txt","w");

fprintf(arquivo,"\nRelátorio de cadastros");
fprintf(arquivo,"\n\nQuantidade total de estudantes: %d",contador); 
fprintf(arquivo,"\nMédia geral dos estudantes: %.2f",(media/contador));
fprintf(arquivo,"\nA menor média foi %.2f do aluno(a) %d",menorMedia->media,menorMedia->matricula);
fprintf(arquivo,"\nA maior média foi %.2f do aluno(a) %d",maiorMedia->media,maiorMedia->matricula);
fprintf(arquivo,"\nQuantidade de estudantes aprovados: %d",contadores[0]);
fprintf(arquivo,"\nQUantidade de estudantes em recuperação: %d",contadores[1]);
fprintf(arquivo,"\nQuantidade de estudantes reprovados: %d",contadores[2]);
fprintf(arquivo,"\n Percentual de aprovação em relação ao total de estudante: %d",((contadores[0]*100)/contador));

fclose(arquivo);

return 1;
}