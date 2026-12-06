#include <stdio.h>





void funcaoF() {
    int x = 10; // 'x' só existe dentro desta função
    printf("dentro da função\n");
}

void funcaoG() {
    int x = 99; // 'y' só existe dentro desta função
    printf("dentro da função\n");
}

int mains() {

    float x = 16;
    printf("Escopos: %.2f\n", x);

    return 0;
}