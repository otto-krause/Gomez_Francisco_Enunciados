#include <stdio.h>
#include <stdlib.h>

int num = 0;

int main()
{
	printf("Ingrese un numero: ");
	scanf("%d",&num);
	
	int cantDiv = 0;
	for (int i = 1; i < num; i++)
	{
		if (num%i == 0)
		{
			cantDiv += i;
		}
	}
	if (cantDiv == num)
	{
		printf("Es un numero perfecto.");
	} else
	{
		printf("No es un numero perfecto.");
	}
	printf("\n");
	
	system("pause");

	return 0;
}
