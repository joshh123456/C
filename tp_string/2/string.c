#include <stdio.h>
#include <string.h>

int main() {

    char chaine[100];
    char chaine2[100];

    char *p;
    char *q;

    int trouve = 0;

    printf("quelle est votre phrase : ");
    fgets(chaine, 100, stdin);
    chaine[strlen(chaine)-1] = '\0';

    printf("quelle est votre mot : ");
    fgets(chaine2, 100, stdin);
    chaine2[strlen(chaine2)-1] = '\0';
    p = chaine;

    while (*p != '\0' && trouve == 0) {
        q = chaine2;
        while (*q != '\0' && *p == *q) {
            p++;
            q++;
        }
        if (*q == '\0') {
            trouve = 1;
        }
        else {
            p = p - (q - chaine2);
            p++;
        }
    }
    if (trouve == 1) {
        printf("Le mot est present dans la phrase.\n");
    }
    else {
        printf("le mot nest pas present dans la phrase.\n");
    }

    return 0;
}