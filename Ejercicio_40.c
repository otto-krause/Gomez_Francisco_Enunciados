#include <stdio.h>
#include <stdlib.h>

int p = 0, q = 0;

int fact(int num)
{
	int res = 1;
	for (int i = 1; i <= num; i++)
	{
		res *= i;
	}
	return res;
}

int main()
{
	printf("Ingrese dos valores (P y Q):\n");
	scanf("%d %d",&p,&q);
	
	int resultado = fact(p)/((fact(p - q))*q);
	printf("Resultado: %d\n",resultado);

	system("pause");
	return 0;
}
