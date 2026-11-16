#include<stdio.h>

int main(){
    int a[5] = {10,20,30,40,50};
    int *p = a;
    for(int i = 0; i<5; i++){
        printf("value of a[%d] is %d\n",i,*(p+i));

    }
    return 0;
}
