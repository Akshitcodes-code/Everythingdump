#include<stdio.h>
enum DAY{MON, TUE, WED, THU, FRI, SAT, SUN};

const char* dayName(enum DAY d) {
    switch (d) {
        case MON: return "Monday";
        case TUE: return "Tuesday";
        case WED: return "Wednesday";
        case THU: return "Thursday";
        case FRI: return "Friday";
        case SAT: return "Saturday";
        case SUN: return "Sunday";
        default:  return "Invalid day";
    }
}
int main(){
    
    int n;
    printf("Enter a number(0-6): ");
    scanf("%d",&n);
    

    if(n<0 || n>6){
        printf("Invalid Input\n");
        return 1;
    }

    enum DAY d = (enum DAY)n;
    printf("Day: %s\n",dayName(d));

    switch(d){
        case SAT:
        case SUN:
            printf("Weekend\n");
            break;
        default:
            printf("Weekday\n");
            break;
    }

    return 0;


}