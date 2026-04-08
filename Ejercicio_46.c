#include <stdio.h>
#include <stdlib.h>

void fib()
{
	int num = 1, numF = 0, numP = 0;
	printf("Ingrese cuantos numeros fibonacci quiere ver: ");
	scanf("%d",&numF);
	
	for (int i = 1; i <= numF; i++)
	{
		printf("%d ",num);
		int ant = num;
		num = num + numP;
		numP = ant;
	}
}
void fac()
{
	int num = 0;
	printf("Ingrese un numero entero: ");
	scanf("%d",&num);
	int res = 1;
	for (int i = 1; i <= num; i++)
	{
		res *= i;
	}
	printf("Resultado: %d",res);
}
int main()
{
	int opcion = 0;
	
	while (opcion != 1)
	{
		printf("Ingrese una opcion:\n1. Salir\n2. Fibonacci\n3. Factorial\n");
		scanf("%d",&opcion);

		switch (opcion)
		{
			case 2:
				fib();
				break;
			case 3:
				fac();
				break;
		}
		printf("\n");
	}

	system("pause");

	return 0;
} 
