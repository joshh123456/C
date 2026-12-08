#include<stdio.h>

int main(){

    int a=12;
    int *ptr=&a;
    printf("%d \n", *ptr);
    printf("adr a: %p \n", &a);
    printf("adr ptr : %p\n", &ptr);
    printf("deref ptr : %d\n", *ptr);
    printf("taille ptr : %ld \n", sizeof(ptr));
    ptr++;
    printf("%p \n", ptr);

}
