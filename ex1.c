#include <stdio.h>

int main()
{
	float numero1, numero2, media;
	printf("Digite o numero1: ");
	scanf ("%f", &numero1);
	printf("Digite o numero2: ");
	scanf ("%f", &numero2);
    media = (numero1 + numero2)/2;
    printf ("\nA media de %.2f e %.2f eh %.2f", numero1, numero2, media);
    return 0;
	
}
