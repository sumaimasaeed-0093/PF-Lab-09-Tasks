#include <stdio.h>
float Bill(float foodCost, int n){
    float tax, tip, serviceCharge = 0, total;
    tax=foodCost*0.08;

    if(foodCost>50){
        tip=foodCost*0.15;
    }
    else{
        tip=foodCost*0.10;
    }

    if(n>6){
        serviceCharge=foodCost*0.05;
    }

    total=foodCost+tax+tip+serviceCharge;
    return total;
}

int main(){
    float foodCost, totalBill;
    int n;
    printf("Enter total food cost(dollars): ");
    scanf("%f", &foodCost);
    printf("Enter number of people: ");
    scanf("%d", &n);
    totalBill = Bill(foodCost, n);

    printf("Total bill including all charges: %.2f\n", totalBill);

    return 0;
}
