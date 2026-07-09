#include <stdio.h>  
   int main(void) {
   int matricula;
   int disciplina;
   int pendencias_biblioteca;

     printf("\n sua matricula esta ativa? (1 - sim / 0 - nao): ");
     scanf("%d", &matricula); 
     printf("\n esta matriculado em alguma displina no semestre atual? (1 - sim / 0 - nao ): "); 
     scanf("%d", &disciplina); 
     printf("\n possui pendencias na bliblioteca? (1 - sim / 0 - nao): "); 
     scanf("%d", &pendencias_biblioteca); 
     
    if (matricula == 1 && disciplina == 1 && pendencias_biblioteca == 0) {
       printf("\n acesso autorizado!!");
     } else { 
        printf("\n acesso negado!");
        printf("\n requisitos impeditivos:"); 
         
        if (matricula == 0) {
            printf(" \n  o aluno nao possui matricula ativa.");
        }
   
        if (disciplina == 0) { 
            printf("o aluno nao esta matriculado em disciplina no semestre atual");
        }
        if (pendencias_biblioteca == 1) {
         printf("\n o aluno possui pendencias junto a biblioteca");
        }
     }

       

 









    return 0;
      }