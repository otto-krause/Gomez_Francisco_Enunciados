#include <stdio.h>
#include <stdlib.h>

int pers = 0, eleg = 2;
char resp = '1', aob = 'B';
float porcA = 0, porcB = 0;

int main()
{
	while (eleg > 0)
	{
		if (aob == 'A')
		{
			aob = 'B';
		} else
		{
			aob = 'A';
			pers++;
			eleg = 2;
		}
		printf("Persona %d: Elige el producto %c? (S = 1/N = 0) (Ingrese 0 en ambos casos para terminar): ",pers,aob);
		scanf(" %c",&resp);
		
		if (resp == '1')
		{
			switch (aob)
			{
				case 'A':
					porcA++;
					break;
				case 'B':
					porcB++;
					break;
			}
		} else
		{
			eleg--;
		}		
	}
	pers--;
	
	if (pers != 0)
	{
		porcA = porcA*100/pers;
		porcB = porcB*100/pers;
	}
	
	printf("\nPersonas encuestadas: %d\n",pers);
	printf("Porcentaje de personas que eligieron A: %.2f%%\n",porcA);
	printf("Porcentaje de personas que eligieron B: %.2f%%\n",porcB);
	
	system("pause");
	
	return 0;
}
