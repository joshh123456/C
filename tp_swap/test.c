#include <stdio.h>

/* 
void swap(int *a, int *b) {
    int c = *a;
    *a = *b;
    *b = c;
}

void en_majuscule(char *ch){
    while (*ch != '\0')
    {
        if (*ch >= 'a'&& *ch <= 'z'){
            *ch = *ch- 'a' +'A';
        }
        ch++;
    }
}

void compter(int *tab,int nb, int longueur){
    int compteur = 0;
    for(int i=0; i<longueur; i++){
        if(nb==tab[i]){
            compteur++;
        }
    }
    return compteur;

}
 */



void inverser(int *tab, int longueur) {
    int temp;

    for (int i = 0; i < longueur / 2; i++) {
        temp = tab[i];
        tab[i] = tab[longueur - i - 1];
        tab[longueur - i - 1] = temp;
    }
}



int main(){
    int tab[10]={1,2,3,4,5,6,7,8,9};
    
    inverser(tab,9);

    printf("ls tableau invers est : ");

    for (int i = 0; i < 10; i++) {
        printf("%d ", tab[i]);
    }

    printf("\n");

    return 0;
}


/* 
int main_compter(){
    int tab[5];
    int a;
    int nb = 2;
    int nombres;

    for(int i=0; i < 5; i++){
        printf("Tape un nombre : ");
        scanf("%d", &nombres);

        tab[i]= nombres;
    }

    a=compter(tab,nb,5);

    printf("le nb de %d est : %d \n",nb,a);

}


int main_enmajuscule() {
    char phrases[50];

    printf("entrez une phrases \n");
    fgets(phrases, sizeof(phrases), stdin);


    en_majuscule(phrases);

    printf("%s\n", phrases);
    return 0;
}

 */
