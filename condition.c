#include <stdio.h>

int main(void)
{
    int année;
    printf("Entrez une année : ");
    scanf("%d", &année);
    
    if (année%4 == 0)
    {
        printf("C'est une année bixectible\n");
    }
    else
    {
        printf("c'est pas une année bixectible\n");
    }
    return 0;
}