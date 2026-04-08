#include <stdio.h>
#include <stdlib.h>

int num1 = 0, num2 = 0, coc = 0;

int main()
{
	printf("Ingrese un dividendo y un divisor enteros positivos:\n");
	scanf("%d %d",&num1,&num2);
	
	while (num1 - num2 >= 0)
	{
		num1 -= num2;
		coc++;
	}
	printf("Cociente entero: %d\n",coc);
	
	system("pause");
		
	return 0;
}
