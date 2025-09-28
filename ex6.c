#include <stdio.h>

main ()
{
	float raio, perimetro, pi;
	printf ("Digite o raio da circunferencia: ", raio);
	scanf ("%f", &raio);
	pi = 3.14;
	perimetro = 2*pi*raio;
	printf ("O perimetro corresponde a: %.2f", perimetro);
	return 0;
	
}
