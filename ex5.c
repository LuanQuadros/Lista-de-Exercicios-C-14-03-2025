#include <stdio.h>

main ()
{
	float distanciapercorrida, tempogasto, velocidademedia;
	printf ("Digite a distancia percorrida pelo veiculo em kilometros: ", distanciapercorrida);
	scanf ("%f", &distanciapercorrida);
	printf ("Digite o tempo gasto no trajeto em minutos: ", tempogasto);
	scanf("%f", &tempogasto);
	velocidademedia = distanciapercorrida/tempogasto;
	printf ("A velocidade media do veiculo foi de: %.2fkm/min", velocidademedia);
	return 0;
}
