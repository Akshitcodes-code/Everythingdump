#include<stdio.h>

void addOne(int *a){
    *a=*a+1;
}

int main(){
    int a= 2;
    printf("Value of a = %d\n",a);
    addOne(&a);
    addOne(&a);
    addOne(&a);
    printf("New value of a = %d",a);
    return 0;

}