#include <stdio.h>
int main(void) {
    int senha_digitada; 
    int tentativas = 0; 

    while (tentativas <3 ) {
    printf("\n informe a senha de acesso: ");
    scanf("%d",&senha_digitada);

    tentativas++;
   
    if (senha_digitada == 2026) {
       break;

    
    } else {         
        printf("\n senha incorreta tentivas: tentativas restantes: %d", 3- tentativas);

    }

    }
    
    
    if (senha_digitada == 2026){
      printf("\n acesso CONCEDIDO");
    } else {
      printf("\n acesso BLOQUEADO");



    }




  return 0;
}