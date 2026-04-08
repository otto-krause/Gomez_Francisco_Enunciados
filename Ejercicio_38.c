#include <stdio.h>
#include <stdlib.h>

char num[6] = "";

int main()
{
	printf("Ingrese una fecha de seis digitos (DDMMAA): ");
	scanf("%s",num);
	
	char dia[2] = { num[0],num[1] };
	char mes[2] = { num[2],num[3] };
	char anio[2] = { num[4],num[5] };
	
	printf("El dia es %s\nEl mes es %s\nEl anio es %s",dia,mes,anio);
	
	system("pause");
	
	return 0;
}
