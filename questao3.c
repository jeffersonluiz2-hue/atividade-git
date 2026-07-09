#include <stdio.h>
int main(void) {
    int N; 
    double S = 0.0; 
  printf("digite um valor inteiro positivo para N: "); 
  scanf("%d",&N);
   
    if(N <= 0) {
      printf("\n insira um numero positivo maior que zero: ");
    }  
  for (int i = 1; i<= N; i++) {

    double termo = (2.0 * i - 1.0 ) / (double)i;
    S = S + termo; 
  }
  printf("\n  O valor da serie S para %d termos eh: %.4lf", N, S);


    return 0;
}