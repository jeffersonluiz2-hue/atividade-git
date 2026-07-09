#include <stdio.h>
int main(void) {
    int voto;
    int java = 0, python = 0, javascript= 0, PHP= 0, voto_em_branco= 0;
   
      printf("----------> ELEICAO MELHOR LINGUAGEM < ------------");
              printf("\n 1- java");
              printf("\n 2- python");
              printf("\n 3- javascript");
              printf("\n 4- PHP");
              printf("\n 5- voto_em_branco");
              printf("\n 0- encerra votacao");
              printf("\n -----------------------------------------\n");

                printf("digite o numero da sua opcao: ");
                scanf("%d", &voto); 
       while (voto!= 0 ) {
               
        switch (voto) {
            case 1:
        java++;
        break;
             case 2: 
        python++;
        break;
            case 3:
            javascript++;
        break;
            case 4:
            PHP++;
        break;
            case 5:
            voto_em_branco++;
        break;
 
         default:
       }  
     
        printf(" \n digite seu proximo voto (ou 0 para encerrar): \n");
        scanf("%d", &voto);   
    }        
       
        int total_geral= java + python + javascript + PHP + voto_em_branco; 
            printf("\n ====== RESULTADO DA VOTACAO ======= ");
            printf("\n total de votos para java: %d", java); 
            printf("\n total de votos para python: %d", python);
            printf("\n total de votos para javascript: %d", javascript);
            printf("\n total de votos para PHP: %d", PHP);
            printf("\n total de votos para voto_em_branco: %d", voto_em_branco); 
   
        printf("\n ---------------------------------------");
        printf("\n total de votos: %d", total_geral);

    
        


    return 0;
}