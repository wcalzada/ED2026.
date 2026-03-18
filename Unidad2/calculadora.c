#include <stdio.h>
#include "areas.h"
#include "volumenes.h"

int main()
{
    float r,l;

    printf("Ingrese radio: ");
    scanf("%f",&r);

    printf("Ingrese lado: ");
    scanf("%f",&l);

    printf("\nArea circulo: %.2f\n", area_circulo(r));
    printf("Area cuadrado: %.2f\n", area_cuadrado(l));
    printf("Volumen esfera: %.2f\n", volumen_esfera(r));
    printf("Volumen cubo: %.2f\n", volumen_cubo(l));

    return 0;
}