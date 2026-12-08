#include <stdio.h>

int main() {
    int nombre;
    int somme = 0;
    int compteur = 0;
    float moyenne;

    do {
        printf("Tape un nombre : ");
        scanf("%d", &nombre);

        if (nombre > 0) {
            somme = somme + nombre;
            compteur++;
        }

    } while (nombre > 0);

    if (compteur > 0) {
        moyenne = (float)somme / compteur;
        printf("La moyenne est : %.2f\n", moyenne);
    } else {
        printf("Aucun nombre positif saisi.\n");
    }

    return 0;
}
