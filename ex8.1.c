#include <stdio.h>
#include <stdlib.h>

void somatorioMedia(float a[], int n, float *somatorio, float *media) {

    int j;
    float somaLocal;

    somaLocal = 0.0;

    for (j = 0; j < n; j++) {
        somaLocal = somaLocal + a[j];
    }

    *somatorio = somaLocal;
    *media = somaLocal / n;
}

int main(void) {
    
    int i;
    float valores[10];
    float resultadoSoma;
    float resultadoMedia;

    for (i = 0; i < 10; i++) {
        scanf("%f", &valores[i]);
    }

    somatorioMedia(valores, 10, &resultadoSoma, &resultadoMedia);

    printf("Somatorio: %.2f\n", resultadoSoma);
    printf("Media: %.2f\n", resultadoMedia);

    return 0;
}