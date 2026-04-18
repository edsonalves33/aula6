#include <stdio.h>
#include <math.h>

float juros_compostos(float capital, float taxa, float tempo ){
    return capital * pow(1+taxa,tempo) ;
}

    int main(){

        float c,i,t, montante;

            printf("Digite o capital: ");
            scanf("%f",&c);

            printf("Digite a taxa (%): ");
            scanf("%f",&i);
            i= i/100;
            
            printf("Digite o tempo: ");
            scanf("%f",&t);

          montante = juros_compostos(c,i,t);
          printf("Montante: %.2f\n", montante);
        return 0;
    }