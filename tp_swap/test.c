#include <stdio.h>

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


int main() {
    char phrases[50];

    printf("entrez une phrases \n");
    fgets(phrases, sizeof(phrases), stdin);


    en_majuscule(phrases);

    printf("%s\n", phrases);
    return 0;
}