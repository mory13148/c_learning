#include <stdio.h>

struct Contact{
    char prenom[50];
    int age;
    char quartier[70];
    char tel[20];
    
};
int main(void)
{
    struct Contact contact[3];
    for(int i = 0; i < 3; i++){
        printf("Entrez le prenom %d : ", i+1);
        scanf("%s\n", contact[i].prenom);

        printf("Entrez votre age %d: ", i+1);
        scanf("%d\n", contact[i].age);

        printf("Entrez le quartier %d : ", i+1);
        scanf("%s\n", contact[i].quartier);

        printf("Entrez votre numero de telephone %d : ", i+1);
        scanf("%s\n", contact[i].tel);

    }
    printf("-------La Liste des participants----\n");
    for(int i = 0; i < 3; i++)
    {
        printf("Prenom : %s\n", contact[i].prenom);
        printf("Age : %d\n", contact[i].age);
        printf("Telephone : %s\n", contact[i].tel);
        printf("Quartier : %s\n", contact[i].quartier);
        printf("\n");
    }
    return 0;
}