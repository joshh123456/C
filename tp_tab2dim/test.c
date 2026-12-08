#include<stdio.h>
#define N 3

int main(){

    int tab[N][N]={{1,2,3},{4,5,6},{5,7,9}};
    int tabresult[N];
    int somme = 0;

    for(int i=0;i<N;i++){
        somme=0;
        for(int j=0;j<N;j++){
            somme=somme+tab[i][j];

        }
        tabresult[i]=somme;
        
    }

    for (int i = 0; i < N; i++) {
        printf("Somme de la ligne %d :  %d \n", i+ 1, tabresult[i]);
    }

    somme=0;
    for(int i=0;i<N;i++){
        
        somme=somme + tabresult[i];
    }
    printf("la somme total est : %d \n", somme);
    


    return 0;

}