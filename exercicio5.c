#include <stdio.h>

float diametro(float raio){
    return 2*raio;
}
float circunferencia(float raio) {
    float PI = 3.14159;
    return 2 *  PI *  raio;
}
float area(float raio){
    float PI = 3.14159;
    return PI * raio * raio;
}
    int main (){
        float r;

        printf("Digite o valor do raio: ");
        scanf("%f",&r);

    float d = diametro(r);
    float c = circunferencia(r);
    float a = area(r);

         printf("Raio: %.2f\nDiâmetro: %.2f\nCircunferência: %.2f\nArea: %.2f\n", r, d , c , a);
      
        return 0;
    }