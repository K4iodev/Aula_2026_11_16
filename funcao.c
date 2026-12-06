#include <stdio.h>


double calcularMedia(double a, int b) {
    double soma = a + b;
    return soma / 2;
}


int main () {
    // chamada da função e armazenamento do resultado
    double resultado = calcularMedia(8, 7.5);
    printf("A média é: %f\n", resultado); // saída: A média é: 7.750000

    return 0; 
}


