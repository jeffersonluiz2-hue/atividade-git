#include <stdio.h>
int main(void){
    int qtd_tecnicos;
    
    int total_chamados = 0; 
    float soma_tempo_geral = 0;
    int baixa = 0, media = 0, alta = 0;
    int id_tecnico, id_melhor = 0, maior_chamados = -1;

    printf("digite a quantidade de tecnicos: ");
    scanf("%d", &qtd_tecnicos);

    int chamados_por_tecnico[qtd_tecnicos];
    float soma_tempo_por_tecnico[qtd_tecnicos];
    int ids_dos_tecnicos[qtd_tecnicos];
     
     
    for (int  i = 0; i < qtd_tecnicos; i++ ) {
    printf("\n --- TECNICO %d ---", i + 1);
    printf("\n digite o codigo identificador do tecnico (apenas numeros): ");
    scanf("%d", &id_tecnico); 
    
    int qtd_chamados;
    printf(" digite a quantidade de chamados atendidos por ele: ");
    scanf("%d", &qtd_chamados); 

    ids_dos_tecnicos[i] = id_tecnico;
    chamados_por_tecnico[i] = qtd_chamados;
    soma_tempo_por_tecnico[i] = 0;
    
 if(qtd_chamados > maior_chamados){
    maior_chamados = qtd_chamados;
    id_melhor = id_tecnico;
 }
 
 total_chamados += qtd_chamados; 
 
 for (int j = 1; j <= qtd_chamados; j++){
      float tempo;
      int prioridade; 
      
      printf("\n  -> Chamado %d:", j);
      printf("\n tempo de atendimento (em minutos): ");
      scanf("%f", &tempo);
      
      printf(" nivel de prioridade (1-Baixa, 2-Media, 3-Alta): ");
      scanf("%d", &prioridade);

      soma_tempo_geral += tempo;
      soma_tempo_por_tecnico [i] += tempo;

      if (prioridade == 1) baixa++; 
      else if (prioridade == 2) media++;
      else if (prioridade == 3) alta++;
    
      }

    }    
    float media_geral = soma_tempo_geral / total_chamados;
    float percentual_alta = ((float)alta / total_chamados) * 100.0;

    int tecnicos_acima_da_media = 0;
    for (int i = 0; i < qtd_tecnicos; i++) {
        float media_tecnico = soma_tempo_por_tecnico[i] / chamados_por_tecnico[i];
        if (media_tecnico > media_geral) {
            tecnicos_acima_da_media++;
        }
    }

    printf("\n============ RELATORIO FINAL ============");
    printf("\nQuantidade total de chamados: %d", total_chamados);
    printf("\nTempo medio de atendimento geral: %.1f minutos", media_geral);
    printf("\nChamados por prioridade:");
    printf("\n  - Baixa: %d", baixa);
    printf("\n  - Media: %d", media);
    printf("\n  - Alta: %d", alta);
    printf("\nTecnico com maior numero de atendimentos: ID %d", id_melhor);
    printf("\nPercentual de chamados de alta prioridade: %.1f%%", percentual_alta);
    printf("\nTecnicos com media de tempo acima da media geral: %d", tecnicos_acima_da_media);
    printf("\n-----------------------------------------");
    if (percentual_alta > 40.0) {
        printf("\nATENCAO: Alta demanda de chamados criticos identificados!");
    }
    if (media_geral > 30.0) {
        printf("\nALERTA: Tempo medio de atendimento acima do recomendado!");
    }
    printf("\n");

    return 0;
}