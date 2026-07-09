#include <stdio.h>
int main(void)  { 
    int quantidade = 0;
    float temperatura; 
    float soma = 0;
    float maior; 
    float menor; 
    float media; 
     
     printf("digite a temperatura do servidor (ou -1 para encerrar): ");
     scanf("%f", &temperatura); 

     while (temperatura != -1 ) {
    
    quantidade++;
     
    soma = soma + temperatura;
     
     if (quantidade == 1) {
     maior = temperatura;
     menor = temperatura;
    
     } else {
        if (temperatura > maior ) {
           maior = temperatura; 
        }
        if (temperatura < menor ){
           menor = temperatura; 
        }

     }
       printf("digite a temperatura do servidor (ou -1 para encerrar): ");
       scanf("%f", &temperatura); 

     }
    



}