#include <stdio.h>

float diametro (float raio){
    return 2 *raio;
}
    int main(){
    
       float d;
    printf("Digite o valor :");
    scanf("%f", &d);

    
    printf("O diâmetro é: %.2f\n", diametro(d));


        return 0;
    }