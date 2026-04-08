#include <stdio.h>
#include <stdlib.h>

float notaTP = 0, promG = 0;
int mejor = 0, mejorAL = 0, menosA2 = 0, tpAprob = 0;

int main()
{
	for (int i = 1; i <= 50; i++)
	{
		float promAL = 0;
		
		printf("Alumno %d\nNota del T.P: ",i);
		scanf("%f",&notaTP);
		
		promAL += notaTP;
		if (notaTP > 6)
		{
			tpAprob++;
		}
		
		int iN = 0;
		float notaACT = 0;
		while (notaACT >= 0)
		{
			printf("Nota de la actividad %d (ingrese un numero negativo para terminar): ",iN + 1);
			scanf("%f",&notaACT);
			
			if (notaACT >= 0)
			{
				promAL += notaACT;
				iN++;
			}
		}
		if (iN <= 2)
		{
			menosA2++;
		}
		
		promAL = promAL/(iN + 1);
		
		printf("Promedio del alumno %d: %.2f\n\n",i,promAL);
		promG += promAL;
	
		if (promAL > mejor)
		{
			mejorAL = i;
			mejor = promAL;
		}
	}
	promG = promG/50;
	
	printf("El alumno con mayor promedio es el alumno %d.\nEl promedio general del curso es %.2f.\n",mejorAL,promG);
	printf("Hay %d alumnos con 2 o menos notas ingresadas y %d con el T.P aprobado.\n",menosA2,tpAprob);

	system("pause");
	
	return 0;
}
