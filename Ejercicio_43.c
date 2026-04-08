#include <stdio.h>
#include <stdlib.h>

int dia = 0, mes = 0, signo = 1;
int signoD[] = { 21, 20, 21, 21, 22, 22, 23, 23, 23, 23, 22, 22 };

int main()
{
	printf("Ingrese el numero de dia y mes de su nacimiento:\n");
	scanf("%d %d",&dia,&mes);
	
	if (dia >= signoD[mes - 1])
	{
		signo = mes;
	} else
	{
		signo = mes - 1;
	}
	
	printf("\n");
	switch (signo)
	{
		case 1:
			printf("Acuario");
			break;
		case 2:
			printf("Pisces");
			break;
		case 3:
			printf("Aries");
			break;
		case 4:
			printf("Tauro");
			break;
		case 5:
			printf("Geminis");
			break;
		case 6:
			printf("Cancer");
			break;
		case 7:
			printf("Leo");
			break;
		case 8:
			printf("Virgo");
			break;
		case 9:
			printf("Libra");
			break;
		case 10:
			printf("Escorpio");
			break;
		case 11:
			printf("Sagitario");
			break;
		case 0:
		case 12:
			printf("Capricornio");
			break;
	}

	system("pause");
	
	return 0;
}
