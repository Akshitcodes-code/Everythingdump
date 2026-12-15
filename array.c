// Array is the collection of elements of the same type that are referenced by a common name 

#include<stdio.h>

// int main(void){
//     int num[10];
//     for (int i=0;i<10;i++){
//         printf("Enter your %d number: ",i+1);
//         scanf("%d", &num[i]);
//     }
//     int i=0,sum=0;
//     for(i;i<10;i++){
//         sum+=num[i];
//     }
//     printf("Sum of 10 number is %d",sum);
// }

// int main(void){
//     int survey[40];
//     int response[11]={0};
//     for(int i=0;i<40;i++){
//         printf("Contestant number %d Enter your response between(0-10): ",i+1);
//         scanf("%d",&survey[i]);
//     }
//     for(int i=0;i<40;i++){
//         response[survey[i]]+=1;
//     }

//     for(int i=0;i<11;i++){
//         printf("\nFrequency of %d is %d",i,response[i]);
//     }

// }

// #include<float.h>

// int main(void){
//     int n;
//     printf("Enter how many student are in the class: ");
//     scanf("%d",&n);

//     float mark[n];
//     for(int i=0;i<n;i++){
//         printf("Enter marks of %d student",i+1);
//         scanf("%d",&mark[i]);
//     }

//     float min_marks=FLT_MAX;
//     float max_marks=FLT_MIN;
//     float sum=0;

//     for(int i=0;i<n;i++){
//         sum+=mark[i];
//         if(mark[i]>max_marks){
//             max_marks=mark[i];
//         }else if(mark[i]<min_marks){
//             min_marks=mark[i];  
//         }
//     }
//     printf("Max marks are %.2f", max_marks);
//     printf("Min marks are %.2f", min_marks);
//     printf("Average marks are %.2f", sum/n);
// }

// #define COL 4
// #define ROW 5
// int main(void){
//     int i,j;
//     double total;
//     int marks[ROW][COL]={{10,20,12,30,13},{23,43,22,31,3},{31,21,30,26,41},{11,21,13,41,15}};

//     for(int i=0;i<ROW;i++){

//         total=0.0;
//         for(int j=0;j<COL;j++){
//             total+=marks[i][j];

//         }
//         printf("Average marks of %d student are %.2f\n",i+1,total/4.0);

//     }

// }


// int main(void){
//     int mat[2][4]={{10,11,12,13},{14,15,16,17}};
//     int trans[4][2];

//     for(int i=0;i<2;i++){
//         for(int j=0;j<4;j++){
//             trans[j][i]=mat[i][j];
//         }
//     }
// }

// int main(){
//     int m,n;
//     printf("Enter rows and columns of both matrix: \n");
//     scanf("%d %d", &m, &n);
    

//     int mat1[m][n],mat2[m][n],sum[m][n];
    
//     printf("Enter first matrix\n");
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             printf("Enter the value in %d row: ",i+1);
//             scanf("%d",&mat1[i][j]);
//         }
//         printf("\n");
//     }
//     printf("Enter Second matrix\n");
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             printf("Enter the value in %d row: ",i+1);
//             scanf("%d",&mat2[i][j]);
//         }
//         printf("\n");
//     }
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             sum[i][j]=mat1[i][j]+mat2[i][j];
//         }
//         printf("\n");
//     }
//     return 0;
// }


#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

// int main() {
//     int n = 128;
//     char *str = malloc((size_t)n * sizeof(char));


//     printf("Enter your String: ");
//     if (fgets(str, n, stdin) != NULL) {
//         int vowelCount = 0;

        
//         for (int i = 0; str[i] != '\0'; i++) {
//             char ch = tolower((unsigned char)str[i]);
//             if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
//                 vowelCount++;
//             }
//         }

//         printf("Number of vowels in string is: %d\n", vowelCount);
//     }

//     free(str);
//     str = NULL; 

//     return 0;
// }


// int main(){
//     int n1,n2;

//     printf("Enter How many rows and coloumns you want: ");
//     scanf("%d %d",&n1,&n2);

//     int arr[n1][n2];

//     for (int i = 0;i<n1;i++){
//         for(int j=0;j<n2;j++){
//             printf("Enter the value of a[%d][%d]: ",i,j);
//             scanf("%d",&arr[i][j]);
//         }
//         printf("\n");
//     }

    
//     int sum = 0;
//     for (int i = 0;i<n1;i++){
//         for(int j=0;j<n2;j++){
//             sum += arr[i][j];
//         }
//     }
//     for (int i = 0;i<n1;i++){
//         for(int j=0;j<n2;j++){
//             printf("%d",arr[i][j]);
//             printf("\t");
//         }
//         printf("\n");
//     }
//     printf("\n");

//     printf("Sum of all values %d",sum);

// }
typedef struct 
{
    char title[100];
    char author[100];
    int price;
    
}BOOK;

void inputBooks(BOOK *B,int count){
    for (int i = 0;i < count; i++){
        printf("Enter the Title of the Book: ");
        scanf(" %99[^\n]", B[i].title);
        

        printf("Enter the Author of the Book: ");
        scanf(" %99[^\n]", B[i].author);

        printf("Enter the price of the Book: ");
        scanf("%d",&B[i].price);
    }

}
void displayBooks(BOOK *B,int count){
    printf("Title\tAuthor\tPrice");
    for (int i = 0; i < count; i++){
        if(B[i].price>500){
            printf("%s\t%s\t%d",B[i].title,B[i].author,B[i].price);}
    }
}

int main(){
    BOOK B[5];

    inputBooks(B,5);
    displayBooks(B,5);
    return 0;
    

}



