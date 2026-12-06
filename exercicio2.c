#include <stdio.h>

// calcular area do retangulo
int main () {
    float a,b,d,e;
   
    

    

    
    printf("Digite o valor do lado A do retângulo 1: ");
    scanf("%f", &a);
    printf("Digite o valor do lado B do retângulo 1: ");
    scanf("%f", &b);
    printf("Digite o valor do lado A do retângulo 2: ");
    scanf("%f", &d);
    printf("Digite o valor do lado B do retângulo 2: ");
    scanf("%f", &e);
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
#include <stdio.h>


