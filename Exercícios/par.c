#include <stdio.h>
#include <stdlib.h>

int main()
{
    int numero = 1;
    
    do
    {
        if (numero % 2 == 0)
        {
          printf("%d\n", numero);
        }
        numero++;
        
       
    } while (numero <= 100);
    
}