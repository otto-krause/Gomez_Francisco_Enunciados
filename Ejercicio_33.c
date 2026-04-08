#include <stdio.h>
#include <stdlib.h>

int num1 = 0, num2 = 0, prod = 0;

int main()
{
	printf("Ingrese dos numeros enteros positivos:\n");
	scanf("%d %d",&num1,&num2);
	
	for (int i = 1; i <= num2; i++)
	{
		prod += num1;
	}
	printf("Producto: %d\n",prod);

	system("pause");

	return 0;
}
