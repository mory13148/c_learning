#include <stdio.h>
#
int main(void)
{
    int entier = 10;
    float flotant = 3.1416;
    char stringe = *"Mory ";
    printf("%d\n", entier);
    printf("%f\n", flotant);
    printf("%s\n", &stringe);
    return 0;
}