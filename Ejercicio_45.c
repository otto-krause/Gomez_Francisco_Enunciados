#include <stdio.h>
#include <stdlib.h>

int num1 = 0, numUlt = 0, num = 1, numAnt = 0, asc = 0, desc = 0;
char terminar = 'S';

int main()
{
	while (num != 0)
	{
		numAnt = num;
		printf("Ingrese un numero distinto de 0 (ingrese 0 para terminar): ");
		scanf("%d",&num);
		if (num == 0)
		{	
			if (num1 == 0)
			numAnt = 0;
			break;
		}
		if (num1 == 0)
		{
			asc = 1; 
			desc = 1;
			numAnt = 0;
			num1 = num;
		} else
		{
			if (numAnt < num)
			{
				desc = 0;
			}
			if (numAnt > num)
			{
				asc = 0;
			}
		}
	}
	numUlt = numAnt;
	
	if (asc == 1)
	{
		if (desc == 1)
		{
			printf("Solo se ingreso un numero.");
		} else
		{
			printf("Los numeros estan en orden ascendente.");
		}
	} else if (desc == 1)
	{
		printf("Los numeros estan en orden descendente.");
	} else
	{
		if (num1 == 0)
		{
			printf("No se ingreso ningun numero.\n");
			
			system("pause");
	
			return 0;
		} else
		{
			printf("Los numeros estan desordenados.");
		}
	}
	
	num1 += numUlt;
	
	printf("\nLa suma del primer y el ultimo numero es %d.\n",num1);
	
	system("pause");
	
	return 0;
}
