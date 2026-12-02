#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n1, n2;
    
    printf("digite um numero:\n");
    scanf("%d", &n1);
    
    printf("digite mais um numero:\n");
    scanf("%d", &n2);
    
    n1 += n2;
    printf("o resultado da soma e: %d\n", n1);
    
    n1 -= n2;
    printf("o resultado da subtracao e: %d\n", n1);
    
    n1 *= n2;
    printf("o resultado da multiplicacao e: %d\n", n1);
    
    n1 /= n2;
    printf("o resultado da divisao e: %d\n", n1);
    
    
    system("pause");
    return 0;	
}