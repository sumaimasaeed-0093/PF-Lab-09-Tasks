#include <stdio.h>
float academicReport(int s1, int s2, int s3){
    float avg;
    avg=(s1+s2+s3)/3.0;
    if (s1>=40 && s2>=40 && s3>=40){
        if(avg>=50){
        printf("\nPASSED!\n");
        }
    }
    else {
        printf("\nFAILED!\n");
    }
    printf("Your average marks are: %.2f",avg);
    return avg;
    }

    int main(){
        int math, eng, urdu;
        float avg;

        printf("Enter marks in Maths: ");
        scanf(" %d",&math);

        printf("Enter marks in English: ");
        scanf(" %d",&eng);

        printf("Enter marks in Urdu: ");
        scanf(" %d",&urdu);

        avg=academicReport(math,eng,urdu);

        return 0;
    }
