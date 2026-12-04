#include <stdio.h>

int main()
{
	int idade = 0;
	int idadefutura;
	
	printf("digite sua idade:\n");
	scanf("%d", &idade);
	
	idadefutura = idade + 10;
	
	printf("a idade digitada foi %d\n", idade);
	
	printf("a sua idade daqui 10 anos será %d\n", idadefutura);
	
	system("pause");
	
	return 0;
}
