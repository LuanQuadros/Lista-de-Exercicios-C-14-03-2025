#include <stdio.h>

int main()
{
	float Fahrenheits, Celsius;
	printf ("Digite a temperatura em Fahrenheits: ", Fahrenheits);
	scanf ("%f", &Fahrenheits);
	Celsius = (Fahrenheits-32) / 1.8;
	printf ("A temperatura informada anteriormente, em celsius eh de: %.2f ", Celsius);
	return 0;
}
