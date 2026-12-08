#include <stdio.h>

int main(){
    int nb = 0;
    int nombre=0;
    float moyenne =0;
    int somme=0;

    printf("nombre de valeur dans la moyenne :"); 
    scanf("%d", &nb);

    for(int i=0; i < nb; i++){
        printf("Tape un nombre : ");
        scanf("%d", &nombre);

        somme = somme + nombre;
    }

    moyenne = (float)somme / nb;

    printf("La moyenne est : %f\n", moyenne);
    
    return 0;
}