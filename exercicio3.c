#include <stdio.h>

float circunferencia(float raio) {
    float PI = 3.14159;
    return 2 *  PI *  raio;
}
    int main(){
        float r;

        printf("Digite o valor do raio : ");
        scanf("%f",&r);

       float c = circunferencia(r);

        printf("Circunferência: %.2f\n", c);

        return 0;
    }