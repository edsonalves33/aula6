#include <stdio.h>


void conta (int numero){
     for (int contador = 1; contador <= numero; contador++) {
        printf("%d\n", contador);
    }

}
int main(){
    int numero;
    printf("Digite um numero :");
    scanf("%d", &numero);
     conta(numero);
  
    return 0;
}