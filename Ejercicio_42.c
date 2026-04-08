#include <stdio.h>
#include <stdlib.h>

int n = 0;

int main()
{
	printf("Ingrese un numero: ");
	scanf("%d",&n);
	
	int esp = n - 1;
	for (int i = 1; i <= n; i++)
	{	
		for (int i2 = 1; i2 <= esp; i2++)
		{
			printf(" ");
		}
		for (int i3 = 0; i3 < i; i3++)
		{
			printf("* ");
		}
		esp -= 1;
		printf("\n");
	}

	system("pause");

	return 0;
}
