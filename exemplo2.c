#include <stdio.h>

void regressiva (int numero){
    int fim = 0;
    while(numero >= fim){
           printf("%d", numero);
           numero--;
    }
}


int main(){
    int n;
    printf("Digite N: ");
    scanf("%d", &n);

    regressiva (n);
    return 0;

}