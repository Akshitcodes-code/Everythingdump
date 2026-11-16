#include<stdio.h>


int *findMax(int *arr,int n){
    int *result = arr;
    for(int i = 0; i < n; i++){
        if (*result <  *(arr+i)){
            result = arr + i;
        }
    }
    return result;
}

int main(){
    int arr[6] = {10,23,32,20,40,98};
    printf("The Maximum value is: %d\n",*findMax(arr,6));
    printf("The index of maximum value is: %d",findMax(arr,6)-arr);
    return 0;
}