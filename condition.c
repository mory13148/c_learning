#include <stdio.h>

int main(void)
{
    int année;
    printf("Entrez une année : ");
    scanf("%d", &année);
    
    if (année % 4 == 0 && année % 100 != 0 || année % 400 == 0)
    {
        printf("%d C'est une année bixectible\n", année);
    }
    else if(année < 45)
    {
        printf("%n L'annee doit etre superieure à 45", année);
    }
    else
    {
        printf("%d c'est pas une année bixectible\n", année);
    }
    return 0;
}