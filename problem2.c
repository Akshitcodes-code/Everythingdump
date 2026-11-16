#include<stdio.h>

struct Student{
    int roll;
    char name[30];
    float marks[3];
};

void readStudent(struct Student *s);
float average(struct Student s);
void printStudent(const struct Student *s);

int main(){
    struct Student s[3];

    for(int i = 0; i < 3; i++){
        printf("\nStudents: %d\n",i+1);
        readStudent(&s[i]);
    }

    int highest = 0;
    for(int i = 1; i < 3;i++){
        if(average(s[i])>average(s[highest])){
            highest = i;
        }
    }

    printf("Topper\n");
    printStudent(&s[highest]);
    return 0;
    
}



void readStudent(struct Student *s){
    printf("Roll number: ");
    scanf("%d", &s->roll);
    printf("Name: ");
    scanf("%29s", s->name);
    for (int i = 0; i < 3; i++) {
        printf("Marks %d: ", i + 1);
        scanf("%f", &s->marks[i]);
    }
}

float average(struct Student s){
    return (s.marks[0] + s.marks[1] + s.marks[2])/3;
}

void printStudent(const struct Student *s){
    printf("Roll no. of the Student: %d\n",s->roll);
    printf("Name of the student is: %s\n",s->name);
    printf("Marks of the student are: %3.2f %3.2f %3.2f\n",s->marks[0],s->marks[1],s->marks[2]);
}


