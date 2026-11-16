#include<stdio.h>


int main(){
    int x = 20;
    int *p = &x;
    printf("Adress of x: %p\n",&x);
    printf("Value of x: %d\n",x);
    printf("Value of p: %p\n",p);
    printf("What is in *p: %d\n",*p);
    *p = 50;
    printf("New value of x: %d",x);
    return 0;
}