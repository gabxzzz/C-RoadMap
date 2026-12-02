#include <stdio.h>
#include <stdlib.h>

int main()
{
	int n1, n2;
	
	printf("digite um numero:\n");
	scanf("%d", &n1);
	
	printf("digite mais um numero:\n");
	scanf("%d", &n2);
	
	printf("%d + %d � igual a %d\n", n1, n2, n1 + n2);
	printf("%d - %d � igual a %d\n", n1, n2, n1 - n2);
	printf("%d * %d � igual a %d\n", n1, n2, n1 * n2);
	printf("%d / %d � igual a %d\n", n1, n2, n1 / n2);
	
	
	system("pause");
	return 0;	
}
