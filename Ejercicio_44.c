#include <stdio.h>
#include <stdlib.h>

float vuelto = 0, precio = 0, dado = 0;

int main()
{
	printf("Ingrese el precio del producto: ");
	scanf("%f",&precio);
	printf("Ingrese el efectivo dado: ");
	scanf("%f",&dado);
	
	if (dado < precio)
	{
		printf("Dame mas plata\n");
	} else
	{
		vuelto = dado - precio;
		printf("Vuelto a dar: %.2f\n",vuelto);
	}

	system("pause");
	
	return 0;
}
