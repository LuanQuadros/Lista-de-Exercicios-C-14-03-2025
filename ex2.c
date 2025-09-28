#include <stdio.h>

int main()
{
	float base, altura, area;
	printf ("Digite o valor da base: ", base);
	scanf ("%f", &base);
	printf ("Digite o valor da altura: ", altura);
	scanf ("%f", &altura);
	area = (altura*base/2);
	printf ("\nO valor da area e': %.2f", area);
	return 0;
	
}

