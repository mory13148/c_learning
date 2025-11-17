#include <stdio.h>

int main(void)

{
    /*int somme=0;
    int nombre;

    printf("Entrez le nbre qui doit etre calculé : ");
    scanf("%d", &nombre);

    for (int i = 0; i <= nombre; i++)
    {
        somme += i;
        printf("i = %d, somme = %d\n", i, somme);
    }

    printf("La somme de 1 à %d est : %d\n", nombre, somme);
    
    return 0;
    */
    int terme1 = 0;
    int terme2 = 1;
    int nb;
    int new_terme;

    printf("Entrez le n fibonnaci : ");
    scanf("%d", &nb);

    for (int i = 0; i < nb; i++)
    {
        printf("%d ", terme1);

        new_terme = terme1 + terme2;
        terme2 = terme1;
        terme1 = terme2;
    }
    }