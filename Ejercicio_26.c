#include <stdio.h>

int dia = 0, mes = 0, anio = 0;

int main()
{
	for (int i = 1; i <= 3; i++)
	{
		printf("Ingrese el dia, el mes, y el anio:\n");
		scanf("%d %d %d",&dia,&mes,&anio);

		if (dia < 1)
		{
			printf("Fecha invalida.");
		} else
		{
			switch (mes)
			{
				case 1:
				case 3:
				case 5:
				case 7:
				case 8:
				case 10:
				case 12:
					if (dia > 31)
					{
						printf("Fecha invalida.");
					} else
					{
						printf("Fecha valida.");
					}
					break;
				case 2:
					if ((anio%4 == 0) && ((anio%100 != 0) || (anio%400 == 0)))
					{
						if (dia > 29)
						{
							printf("Fecha invalida.");
						} else
						{
							printf("Fecha valida.");
						}
					} else
					{
						if (dia > 28)
						{
							printf("Fecha invalida.");
						} else
						{
							printf("Fecha valida.");
						}

					}
					break;
				case 4:
				case 6:
				case 9:
				case 11:
					if (dia > 30)
					{
						printf("Fecha invalida.");
					} else
					{
						printf("Fecha valida.");
					}
					break;
				default:
					printf("Fecha invalida.");
					break;
			}
		}

		printf("\n");
	}

	system("pause");
	
	return 0;
}
