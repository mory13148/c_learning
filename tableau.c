#include <stdio.h>

int main(void)
{
    /*
    float notes[] = {12.32, 25.6, 02.64};

    for(int i = 0; i < 3; i++)
    {
       printf("la note est %f\n", notes[i]);
    }
    return 0;
    */

    int notes[2][3] = {{4, 1, 4}, {8, 3, 12}};

    for(int i = 0; i <2; i++)
    {
        for(int j= 0; j<3; j++)
        {
            printf("%d ", notes[i][j]);
        }
        printf("\n");
    }
    return 0;
}