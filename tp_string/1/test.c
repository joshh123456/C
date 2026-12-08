#include<stdio.h>
#include<string.h>

#define LONGMAX 10

int main(){

    char chaine[LONGMAX];
    printf("quelle est votre nom : ");

    fgets(chaine, LONGMAX, stdin);
    chaine[strlen(chaine)-1] = '\0';



    printf("votre nom est : %s \n", chaine);
    printf("la longuer de votre nom est : %d  \n", strlen(chaine));
    printf("votre premiere lettre de votre nom est : %c \n", chaine[0]);
    printf("votre derniere lettre de votre nom est : %c \n", chaine[strlen(chaine)-1]);
    printf("l'adresse memoire est : %p \n", chaine);
}