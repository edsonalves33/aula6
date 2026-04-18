#include <math.h>
#include <stdio.h>

float juros_compostos(float capital, float taxa, float tempo) {
  return capital * pow(1 + taxa, tempo);
}

int main() {
  float c, i, t, montante;

  printf("Digite o capital: ");
  scanf("%f", &c);

  printf("Digite a taxa (%): ");
  scanf("%f", &i);
  i = i / 100;

  printf("Digite o tempo: ");
  scanf("%f", &t);

  montante = juros_compostos(c, i, t);
  for (int mes = 1; mes <= t; mes++) {
    montante = juros_compostos(c, i, mes);
    printf("Mês %d:   %.2f\n", mes, montante);
  }

  return 0;
}