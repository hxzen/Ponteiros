#include <stdio.h>
#include <stdlib.h>

void decompoeTempo(int totalSeg, int *horas, int *minutos, int *seg) {
    *horas = totalSeg / 3600;
    *minutos = (totalSeg % 3600) / 60;
    *seg = totalSeg % 60;
}

int main(void) {

    int totalSeg, h, m, s;

    scanf("%d", &totalSeg);

    decompoeTempo(totalSeg, &h, &m, &s);

    printf("%d segundo(s) corresponde(m) a:\n", totalSeg);
    printf("    %d hora(s)\n", h);
    printf("    %d minuto(s)\n", m);
    printf("    %d segundo(s)\n", s);

    return 0;
}