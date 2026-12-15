#include<stdio.h>
#include<string.h>
#include<ctype.h>

// int main(){
//     char s[]="heLLo World";
//     for(int i =0 ; i<strlen(s); i++){
//         if(islower(s[i]))
//         {
//             s[i]=s[i]-32;
//         }
//         else if(isupper(s[i]))
//         {
//             s[i]=s[i]+32;
//         }
//     }
//     printf("%s",s);
// }

typedef struct{
    int RegNo;
    char Name[20];
    int Marks1;
    int Marks2;
    int Marks3;
}STUDENT;


int main(){
    STUDENT s1[3];
    printf("Enter the details of 3 Student\n");
    for (int i=0; i<3; i++){
        printf("Enter the RegNo of Student %d: ", i+1);
        scanf("%d", &s1[i].RegNo);
        printf("Enter the Name of Student %d: ", i+1);
        scanf("%s", s1[i].Name);
        printf("Enter the Marks of Subject 1 for Student %d: ", i+1);
        scanf("%d", &s1[i].Marks1);
        printf("Enter the Marks of Subject 2 for Student %d: ", i+1);
        scanf("%d", &s1[i].Marks2);
        printf("Enter the Marks of Subject 3 for Student %d: ", i+1);
        scanf("%d", &s1[i].Marks3);
    }

    printf("\nDetails of Students:\n");
    printf("%-6s %-20s %-10s %-10s %-10s\n", "RegNo", "Name", "Marks1", "Marks2", "Marks3");
    for (int i=0; i<3; i++){
        printf("%-6d %-20s %-10d %-10d %-10d\n", s1[i].RegNo, s1[i].Name, s1[i].Marks1, s1[i].Marks2, s1[i].Marks3);
    }
}