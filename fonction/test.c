#include<stdio.h>
#include<string.h>

float puissance(float valeur1, int valeur2){
    float resultat = valeur1;
    int i=0;
    for(i=0; i<valeur2; i++){
        resultat= resultat*valeur1;
    }
    return resultat;

}

float factorielle(float val1){
    int i;
    float fact= 1;
    for(i=1;i<=val1;i++){
        fact=fact*i;
    }
    return fact;
}


float moyenne(float tab[], int taille) {
    int i;
    float somme = 0;
    float moy;

    for (i = 0; i < taille; i++) {
        somme = somme + tab[i];
    }

    moy = somme / taille;
    return moy;
}

int sum(int *t, int n) {
    int res = 0;
    for (int i = 0; i < n; i++) {
        res += t[i];
    }
    return res;
}


int carre(int nb){
    int res;
    res=nb*nb;
    return res;
}

void carre2(int *nb){
    *nb =(*nb)*(*nb);
}

int main() {

    int a,b=2;
    a=carre(b);
    printf("a est egale a : %d \n", a);

    int z=2;
    carre2(&z);
    printf("z est egale a : %d \n", z);

}
