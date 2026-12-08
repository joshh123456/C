#include <stdio.h>

int main() {
    int mois, annee, jours, max;

    printf("Saisir un jour : ");
    scanf("%d", &jours);

    printf("Saisir un mois : ");
    scanf("%d", &mois);

    printf("Saisir une annee : ");
    scanf("%d", &annee);

    switch (mois) {
        case 2:
            max = 28;
            if ((annee % 4 == 0 && annee % 100 != 0) || annee % 400 == 0)
                max = 29;
            break;

        case 4: case 6: case 9: case 11:
            max = 30;
            break;

        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            max = 31;
            break;

        default:
            printf("Le mois est incorrect\n");
            return 0;
    }

    if (jours < 1 || jours > max) {
        printf("L4e jour est incorrect\n");
        return 0;
    }

    if (jours < max) {
        jours = jours + 1;
    } else {
        jours = 1;
        mois = mois+1;

        if (mois > 12) {
            mois = 1;
            annee = annee +1;
        }
    }

    printf("Demain est %d/%d/%d\n", jours, mois, annee);

    return 0;
}