//Este programa calcula el area y vokumen de un cilindro
#include <stdio.h>

int main()
{
    float r,h, pi, a, v;
    char op, op2;

    pi = 3.1416;
    printf("Introduce el radio del cilindro\n");
    scanf("%f", r);

    printf("Introduce el radio del cilindro\n");
    scanf("%f", h);

    a = pi*(r*r);
    v = a*h;

    printf("El valor del area es ", a, " y el valor del volumen es ",h, "  \n");


}