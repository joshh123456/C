#include<stdio.h>
#define N 5

int main(){
    char tab1[N]={'a','b','c','d','e'};
    char tab2[N]={'b','a','c','a','e'};
    int compteur=0;
    int compteur2=0;

    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            if(tab1[i]==tab2[j]){
                compteur2++;
            }
        }
    
        if(compteur2!=0){
            compteur++;
            compteur2=0;
        }
    }

printf("nb lettre en commun %d \n", compteur);

return 0;

}