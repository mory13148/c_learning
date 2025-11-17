#include <stdio.h>
#include <string.h>

int main(void)
{
    char prenom[32];

    printf("Veuillez entrer votre prenom : ");
    scanf("%s", prenom);

    printf("BONJOUR , %s\n", prenom);
    printf("La longueur de votre prenom est %d\n", strlen(prenom));
    
    return 0;
}