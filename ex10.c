#include <stdio.h>

main ()
{
	int ano, dias_de_vida;
	printf ("Digite o seu ano de nascimento: ", ano);
	scanf ("%i", &ano);
	dias_de_vida = (2025-ano)*365;
	printf("Voce possui aproximadamente %.2i dias de vida", dias_de_vida);
	return 0;
	
}
