#include <stdio.h>


// criar duas funções para calcular a área e o perímetro de um retângulo
double calcularArea(double a, double b, double c, double d) {
    // double area = a * b;
    return a * b;
    return c * d;

}

double calcularPerimetro(double a, double b, double c, double d) {
    double soma = a + b + c + d;
    return soma;
}

int main () {

    double AreaR1= calcularArea(10, 30, 20, 40);
    double PerimetroR1 = calcularPerimetro(10, 30, 20, 40);
    double AreaR2= calcularArea(20, 40, 30, 50);
    double PerimetroR2 = calcularPerimetro(20, 40, 30, 50);

    printf("Área do retângulo 1: %.2f\n", AreaR1);
    printf("Perímetro do retângulo 1: %.2f\n", PerimetroR1);
    printf("Área do retângulo 2: %.2f\n", AreaR2);
    printf("Perímetro do retângulo 2: %.2f\n", PerimetroR2);
    return 0;
}