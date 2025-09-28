#include <stdio.h>

main()
{
	int horanormal, horaextra, salario;
	printf ("Digite o total de horas normais realizadas: ", horanormal);
	scanf ("%i", &horanormal);
	printf ("Digite o total de horas extras realizadas: ",horaextra);
	scanf ("%i", &horaextra);
	salario = (horanormal*10)+ (horaextra*15);
	printf ("O salario respectivo corresponde a: %.2i", salario);
	return 0;
	
}
