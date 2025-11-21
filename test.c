#include <stdio.h>
int main(){
char resp , nome [20];
int  m ;
float media, n1 , n2;
do{
printf("Me informe o nome do orientador: ");
scanf("%s", nome);
printf("Agora escolha a materia\n");
printf("1-Historia\n2-Matematica,\n3-geografia\n");
printf("Escolha: ");
scanf("%d", &m);
switch (m){
  case 1 :
    printf("%s , sua materia escolhida foi Historia\n", nome);
    break;
  case 2 :
    printf("%s , sua  materia escolhida foi Matematica\n", nome);
    break;
  case 3 :
    printf("%s, sua meteria escolhida foi geografia\n", nome);
    break;
}

  printf("Me informe sua primeira nota ");
  scanf("%f", &n1);
  printf("Me informe sua segunda nota ");
  scanf("%f", &n2);
  media=(n1+n2)/2;
  printf("Juntando sua primeira nota %.1f e sua segunda nota %.1f, sua media ficou %.1f \n", n1 , n2 , media  ) ;
  if (media>=6.0){
    printf("O Aluno esta Aprovado\n");
  }
  else if  (media>=5 && media<6){
    printf("O aluno esta de exame\n");
  }
  else {
    printf("O Aluno esta Reprovado\n");
  }
  printf("Deseja continuar s/n ");
  scanf(" %c", &resp);
} while (resp !='n');
 
  return 0;
} 
