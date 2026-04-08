#include <stdio.h>
#include <stdlib.h>

int num = 1, numF = 0, numP = 0;

int main()
{
	printf("Ingrese cuantos numeros fibonacci quiere ver: ");
	scanf("%d",&numF);
	
	for (int i = 1; i <= numF; i++)
	{
		printf("%d ",num);
		int ant = num;
		num = num + numP;
		numP = ant;
	}

	system("pause");
	
	return 0;
}
