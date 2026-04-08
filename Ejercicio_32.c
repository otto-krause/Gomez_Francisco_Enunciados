#include <stdio.h>
#include <stdlib.h>

int num1 = 0, num2 = 0, sum = 0;

int main()
{
	printf("Ingrese 2 numeros enteros positivos:\n");
	scanf("%d %d",&num1,&num2);
	
	if (num1 > num2)
	{
		sum = num1;
		num1 = num2;
		num2 = sum;
	}

	sum = 0;
	for (int i = num1 + 1; i < num2; i++)
	{
		if (i%5 == 0)
		{
			sum += i;
		}
	}
	printf("La suma de los multiplos de 5 que estan entre %d y %d es %d.\n",num1,num2,sum);
	
	system("pause");

	return 0;
}
