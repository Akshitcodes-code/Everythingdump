#include<stdio.h>
// void Modify(int arr[]);
// int main(void){
//     int count , a[3];
//     printf("\nFrom main, before calling the functions: \n");
//     for(count = 0; count<=2 ; count++){
//         a[count]=count+1;
//         printf("a[%d] = %d\n",count,a[count]);
//     }
//     Modify(a);
//      printf("\nFrom main, after calling the functions: \n");
//     for(count = 0; count<=2 ; count++){
//         printf("a[%d] = %d\n",count,a[count]);
//     }
// }
// void Modify(int arr[]){
//     int count;
//     printf("\nFrom the function after modyfying the values:\n");
//     for(count = 0;  count<=2; count++){
//         arr[count] = -9;
//         printf("a[%d] = %d\n",count,arr[count]);
//     }
//     return;
// }
// int a = 1;
// void modify(int b, int c[]);
// main(){
//     int b = 2;
//     int count,c[3];
//     printf("\nFrom main, Before function calling:\n");
//     printf("a=%d b=%d\n",a,b);
//     for(count = 0; count<=2; count++){
//         c[count] = 10 * (count+1);
//         printf("c[%d] = %d\n",count,c[count]);
//     }
//     modify(b,c);
//     printf("\nFrom main, After function calling:\n");
//     printf("a=%d b=%d\n",a,b);
//     for(count = 0; count<=2; count++){
//         printf("c[%d] = %d\n",count,c[count]);
//     }
// }
// void modify(int b,int c[]){
//     int count;
//     printf("\nFrom the function, after modyfying the values:\n");
//     a=-999;
//     b=-999;
//     printf("a=%d b=%d\n",a,b);
//     for(count=0; count<=2; count++){
//         c[count] = -9;
//         printf("c[%d]=%d\n",count,c[count]);
//     }
// }

// #define SIZE 100

// void reorder(int n, int x[]);

// main(){
//     int i, n, x[SIZE];
//     printf("\nHow many numbers will be entered?\n");
//     scanf("%d",&n);
//     printf("\n");
//     for(i = 0; i<n;i++){
//         printf("i=%d x = ",i+1);
//         scanf("%d",&x[i]);
//     }
//     reorder(n,x);
//     printf("\nReordered List of Numbers:\n\n");
//     for(i=0;i<n;i++){
//         printf("i=%d x=%d\n",i+1,x[i]);
//     }
// }

// void reorder(int n,int x[]){
//     int i,item,temp;

//     for(item = 0; item<n-1; ++item){
//         for(i=item+1;i<n;++i){
//             if(x[i]<x[item]){
//                 temp = x[item];
//                 x[item] = x[i];
//                 x[i] = temp;
//             }
//         }
//     }
//     return;

// }



void fibonachi(int n){
    int t1,t2,next_term;

    if (n<=1){
        printf("Positive number only");
    }
    if(n==1){
        printf("%d",t2);
    }

    for(int i = 0; i<n-1;i++){
        printf("%d\t",t2);
        next_term = t1+t2;
        t1=t2;
        t2=next_term;
    }
}


int main(){
    fibonachi(19);
    return 0;
}