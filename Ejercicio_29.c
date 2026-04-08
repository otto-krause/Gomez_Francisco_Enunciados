#include <stdio.h>
#include <stdlib.h>

int dni = 0, anio = 0, hom = 0, muj = 0, men30m = 0;
float men = 0;
char mof = '\0';

int main()
{
	int i = 1;
	while (dni >= 0)
	{
		printf("Persona %d\nDNI (Ingrese numero negativo para terminar): ",i);
		scanf(" %d", &dni);
		
		if (dni < 0)
		{
			if (i > 1)
			i--;
			break;
		}
		if (dni < 30000000)
		{
			men30m++;
		}
		printf("Sexo (M o F): ");
		scanf(" %c",&mof);
		
		switch (mof)
		{
			case 'M':
			case 'm':
				hom++;
				break;
			case 'F':
			case 'f':
				muj++;
				break;
		}
		printf("Anio de nacimiento: ");
		scanf(" %d",&anio);
		
		if (2026 - anio < 18)
		{
			men++;
		}
		
		printf("\n");
		i++;
	}
	men = men*100/i;
	printf("Se ingresaron %d hombres y %d mujeres.\nEl %.2f%% de las personas ingresadas es menor de 18.\n",hom,muj,men);
	printf("Hay %d personas con DNI menor a 30 millones.\n",men30m);
	
	system("pause");
	
	return 0;
}
