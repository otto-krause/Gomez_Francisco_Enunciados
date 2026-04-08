#include <stdio.h>
#include <stdlib.h>

char nombre[100] = "";
float nota = 0;

int main()
{
	for (int i = 1; i <= 15; i++)
	{
		printf("Ingrese el nombre del alumno %d: ",i);
		scanf("%s",nombre);
		printf("Ingrese la nota del alumno %d: ",i);
		scanf("%f",&nota);
		
		if (nota > 8)
		{
			printf("%s ha sacado una nota mayor a 8.\n",nombre);
		}
	}

	system("pause");

	return 0;
}
