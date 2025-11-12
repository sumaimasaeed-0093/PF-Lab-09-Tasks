#include <stdio.h>
int roomTemp(int temp){
    if(temp > 35){
        printf("HEAT ALERT\n");
        return 1;
    }
    else if(temp < 10){
        printf("COLD ALERT\n");
        return 2;
    }
    else if(temp >= 15 && temp <= 25){
        printf("COMFORT ZONE\n");
        return 3;
    }
    else {
        printf("NORMAL CONDITIONS\n");
        return 4;
    }
}

int main(){
    int temp;
    int code;
    printf("Enter current room temperature in Celsius: ");
    scanf("%d", &temp);
    code = roomTemp(temp);

    return 0;
}
