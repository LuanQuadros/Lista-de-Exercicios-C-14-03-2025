#include <stdio.h>

main()
{
	float valor1, peso1, valor2, peso2, valor3, peso3, mediaponderada;
	printf ("Digite o valor1", valor1);
	scanf ("%f", &valor1);
	printf ("Digite o peso1", peso1);
	scanf ("%f", &peso1);
	printf ("Digite o valor2", valor2);
	scanf ("%f", &valor2);
	printf ("Digite o peso2", peso2);
	scanf ("%f", &peso2);
	printf ("Digite o valor3", valor3);
	scanf ("%f", &valor3);
	printf ("Digite o peso3", peso3);
	scanf ("%f", &peso3);
	mediaponderada = (valor1*peso1+valor2*peso2+valor3*peso3)/(peso1+peso2+peso3);
	printf ("A media ponderada dos valores e seus respectivos pesos foi de: %.2f", mediaponderada);		
	return 0;

}
