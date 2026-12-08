#define MAJORITE 18
#include <stdio.h>

int main(){
    int age;
    int montant;
    int status;

    status = 0;    // variables status pour tester le resultat final

    printf("tapez votre age :");     // demande et recupere l'age
    scanf("%d", &age);

    while(getchar()!='\n');         

    if(age<=0 || age>150){        // verifie la saisie de l'age
        printf("l'age doit etre strictement superieur a zero et inferieur a 150\n");
        return 1;           // erreur de saisie d'age
    }


    printf("tapez votre montant a l'ouverture de compte :");      // demande et recupere le montant
    scanf("%d", &montant);
    while(getchar()!='\n');

    if(montant <0){         // verifie la saisie du montant
        printf("le montant ne peut pas etre negatif\n");
        return 2;          // erreur de saisie du montant
    }


    if(age >= MAJORITE){                                //  regarde si l'utilisateur et majeur
        if(montant>100){                                // et si le montant et superieur a 100€
            printf("vous pouvez ouvrir un compte\n");   
            status =1;                                    
        }else{
            return 3;       // erreur de montant inferieur a 100
        }
    }else if(montant>100000){         // regarde si le montant est sup a 100 000€
        printf("vous pouvez ouvrir un compte\n");    
        status = 1;
    }

    if(status == 0){                        //si le status est =0 le compte ne peut pas etre ouvert
        printf("vous ne pouvez pas ouvrir de compte \n");
        return 4;      // pas les conditions d'ouverure
    }

    return 0;          // programme bien executer sans probleme
} 