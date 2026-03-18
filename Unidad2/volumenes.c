#include "volumenes.h"

float volumen_esfera(float radio)
{
    return (4.0/3.0) * 3.1416 * radio * radio * radio;
}

float volumen_cubo(float lado)
{
    return lado * lado * lado;
}