#include <stdio.h>

float juros (float valor, float taxa, float tempo){
return valor * (taxa/100.0) * tempo;
}
    int main(){

        float c,i,t;
        

            printf("Digite o valor investido: ");
            scanf("%f",&c);

            printf("Digite a taxa: (%)");
            scanf("%f",&i);

            printf("Digite o tempo:");
            scanf("%f",&t);

        float total = c+juros(c,i,t);
        printf("%f",total);
        return 0;
    }