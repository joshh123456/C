
#include<stdio.h>
#include<string.h>


int main(){

    char chaine[100];
    int palindrome = 0;

    printf("quel est votre mot : ");

    fgets(chaine, 100, stdin);
    chaine[strlen(chaine)-1] = '\0';

    char *debut = &chaine[0];
    char *fin = &chaine[strlen(chaine)-1];

    while(debut < fin && palindrome == 0){
        if(*debut != *fin){
            palindrome = 1;
        }
        debut++;
        fin--;
        if (*debut == ' '){
            debut++;
        }
        if(*fin == ' '){
            fin--;
        }
    }

    if(palindrome == 0)
        printf("C'est un palindrome\n");
    else
        printf("Ce n'est pas un palindrome\n");

    return 0;
}


int main() {

    char chaine[100];
    int voyelle = 0;

    printf("Quel est votre mot : ");

    fgets(chaine, 100, stdin);
    chaine[strcspn(chaine, "\n")] = '\0';

    char *index = &chaine[0];

    while (*index != '\0') {

        if (*index == 'a' || *index == 'e'|| *index == 'i' ||
            *index == 'o'|| *index == 'u' ||*index == 'y') {

            voyelle++;
        }

        index++;
    }

    printf("le nombre de voyelle est : %d\n", voyelle);

    return 0;
}


