#include <stdio.h>

// calcular area do retangulo
int main () {
    float a = 25;
    float b = 10;
    
    float d = 30;
    float e = 10;
    
    float area1 = a * b;
    float perimetro1 = 2 * (a + b);
    
    float area2 = d * e;
    float perimetro2 = 2 * (d + e);
    
    
    
    
    
    printf("Área do retângulo 1: %.2f\n", area1);
    printf("Perímetro do retângulo 1: %.2f\n", perimetro1);
    printf("Área do retângulo 2: %.2f\n", area2);
    printf("Perímetro do retângulo 2: %.2f\n", perimetro2);
    return 0;
}
