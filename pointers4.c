#include<stdio.h>

void calc(int a, int b, int *sum, int *sub, int *div, int *mul){
    *sum = a+b;
    *sub = a-b;
    *div = a/b;
    *mul = a*b;
}


int main(){
    int a=10,b=20,sum=0,sub=0,mul=0,div=0;
    calc(a,b,&sum,&sub,&div,&mul);
    printf("the sum is : %d\n",sum);
    printf("the sub is : %d\n",sub);
    printf("the div is : %d\n",div);
    printf("the mul is : %d\n",mul);
    return 0;

}