#include <stdio.h>
#include <stdlib.h>

int fac = 0, cant = 0, num = 0, masven = 0;
float prec = 0, mayimp = 0;

int main()
{
	while (num != 999)
	{
		printf("Numero de factura: ");
		scanf("%d",&fac);
		printf("Cantidad: ");
		scanf("%d",&cant);
		printf("Precio unitario: ");
		scanf("%f",&prec);
		printf("Numero de producto (ingrese 999 para terminar): ");
		scanf("%d",&num);
		printf("\n");

		if (cant > masven)
		{
			masven = num;
		}
		if (cant*prec > mayimp)
		{
			mayimp = cant*prec;
		}
	}
	
	printf("El producto mas vendido fue el producto %d\nEl mayor importe vendido fue $%.2f\n",masven,mayimp);

	system("pause");
	
	return 0;
}	
