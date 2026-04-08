#include <stdio.h>
#include <stdlib.h>

char num[4] = "";
	
int main()
{
	printf("Ingrese un numero de cuatro digitos: ");
	scanf("%s",num);
	
	char capi[2] = { num[3], num[2] };
	
	if ((num[0] == capi[0]) && (num[1] == capi[1]))
	{
		printf("Este es un numero capicua.");
	} else
	{	
		printf("Este no es un numero capicua.");
	}
	printf("\n");
	
	system("pause");
	
	return 0;
}
