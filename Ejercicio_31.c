#include <stdio.h>
#include <stdlib.h>

int num = 0;

int main()
{
	printf("Ingrese un numero entero para calcular su tabla: ");
	scanf("%d",&num);
	
	for (int i = 1; i <= 10; i++)
	{
		printf("%d ",num*i);
	}
	
	system("pause");
	
	return 0;
}
