#include <stdio.h>

float avalia(float nota) {
    return nota;
}

int main() {
    float nota;
    printf("Digite sua nota: ");
    scanf("%f", &nota);

    if (avalia(nota) >= 6) {
        printf("Aprovado com nota %.2f\n", nota);
    } else {
        printf("Reprovado com nota %.2f\n", nota);
    }

    return 0;
}
