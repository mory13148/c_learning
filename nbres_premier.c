#include <stdio.h>
#include <stdbool.h>
#include <math.h>

void eurath(int n){
    bool premier[n + 1];
    for (int i = 0; i<=n; i++){

        premier[i] = true;

    }
    if (n>=0) premier[0] = false;
    if (n>=1) premier[1] = false;

    int limite = (int)sqrt(n);
    for (int j =2 ; j<= limite; j++){

        if (premier[j] == true){

            for (int p = j *j; p <= n; p += j){
                premier[p] = false;
            }

        }
    }
    printf("Nombres premiers jusqu'a %d : \n", n);
    for (int k = 2; k <= n; k++){
        if (premier[k]){
            printf("%d \n",k);
        }
    }
    printf("\n");
}
int main(void){
    int limites[1000];
    printf("entrer n carateres de nbres premiers que vous voulez : ");
    scanf("%d", limites);

    eurath(*limites);

    return 0;
}