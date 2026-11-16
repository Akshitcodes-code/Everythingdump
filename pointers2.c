#include<stdio.h>

void swap(int *a, int *b){
    int temp = *a;
    *a=*b;
    *b=temp;
}

int main(){
    int a=10,b=20;
    printf("Value of a and b before swapping is a=%d and b=%d\n",a,b);
    swap(&a,&b);
    printf("Value of a and b after swapping is a=%d and b=%d\n",a,b);
    return 0;
}