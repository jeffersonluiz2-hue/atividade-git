#include <stdio.h>
#include <string.h>
  int main (void) {
     int qtd_servidores;
     int critica =0, atencao = 0, normal = 0; 
     float uso_cpu, soma_cpu =0, maior_cpu = -1; 
  
     char id_servidor[20];
     char id_maior [20] = ""; 

     printf("digite a quantidade de servidores a serem monitorados: "); 
     scanf("%d", &qtd_servidores);

     for(int i = 1; i <= qtd_servidores; i++) {
         printf("\n---- SERVIDOR %d -----", i);

         printf("\n digiteo identificador (ex: SERV01): ");
         scanf("%s", id_servidor); 

         printf("digite a utilizacao media da CPU (0 a 100): "); 
         scanf("%f", &uso_cpu); 
     }
      soma_cpu =+ uso_cpu;

      if (uso_cpu > 90){
        critica++;
      }
     else if (uso_cpu >= 70){
        atencao++;
     }
     else {
        normal++;
     }
      
      if (uso_cpu > maior_cpu) {
        maior_cpu = uso_cpu;
        strcpy(id_maior, id_servidor); 
      }


     float media_geral = soma_cpu / qtd_servidores;
      
    printf("\n============ RELATORIO FINAL ============");
    printf("\nServidores em situacao critica: %d", critica);
    printf("\nServidores em situacao de atencao: %d", atencao);
    printf("\nServidores em situacao normal: %d", normal);
    printf("\nServidor com maior utilizacao: %s (%.1f%%)", id_maior, maior_cpu);
    printf("\nMedia geral de utilizacao: %.1f%%", media_geral);
    printf("\n-----------------------------------------");

    
    float porcentagem_criticos = ((float)critica / qtd_servidores) * 100.0;
    

    if (porcentagem_criticos > 30.0) {
        printf("\n ATENCAO!! O data center necessita de expensao de capacidade!");
        } else {
            printf("\n capacidade do data center esta estavel.");
        }


    
    

        return 0;
    }