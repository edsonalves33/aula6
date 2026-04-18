#include <stdio.h>

float area(float raio){
    float PI = 3.14159;
    return PI * raio * raio;
}
int main(){

    float r;
    printf("Digite o valor do raio: ");
    scanf("%f",&r);

    float a = area(r);
    printf("Área do circulo %.2f\n", a);

    return 0;
}