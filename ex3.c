#include <stdio.h>

int main()
{
	float metros, centimetros;
	printf ("Digite o valor em metros: ", metros);
	scanf ("%f", &metros);
	centimetros = metros*100;
	printf ("O valor em centimetros corresponde a: %.2f ", centimetros);
	return 0;
}
