#include <stdio.h>
#define N 5

int main(){

    int tab[N];
    int nombre;
    int i;
    int somme;
    float moyenne;

    for(i; i < N; i++){
        printf("Tape un nombre : ");
        scanf("%d", &nombre);

        tab[i]= nombre;
    }

    
    printf("Les 5 valeurs sont : \n");

    for (i = 0; i < N; i++) {
        if(i == N-1){
            printf("%d ,l'adresse memoire est : %p\n", tab[i], (void *)&tab[i]);
        }else{
            printf("%d ,l'adresse memoire est : %p ;", tab[i], (void *)&tab[i]);

        }
    }

    for (i = 0; i < N; i++) {
        somme = somme + tab[i];
    }

    printf("la somme est %d \n", somme);
    moyenne = somme/i;

    printf("la moyenne est de : %.2f\n", moyenne);

    printf("le tableau a l'envers : \n");


    for (int i = N - 1; i >= 0; i--) {
        if (i == 0) {
            printf("%d\n", tab[i]);
        } else {
            printf("%d, ", tab[i]);
        }

    
}



    return 0;
}