#include <stdio.h>
float calculateRentCost(int days, float km){
    float baseCost, extraCharge = 0, totalCost;
    float KmLimit;
    baseCost=days*40;
    KmLimit=days*100;
    if(km>KmLimit){
        extraCharge=(km-KmLimit)*0.25;
    }
    totalCost=baseCost+extraCharge;
    if(days>=7){
        totalCost=totalCost*0.90;
    }
    return totalCost;
}
int main(){
    int days;
    float km, finalCost;
    printf("Enter number of rental days: ");
    scanf("%d", &days);
    printf("Enter total kilometers driven: ");
    scanf("%f", &km);
    finalCost = calculateRentCost(days, km);

    printf("Final Rental Cost: %.2f\n", finalCost);

    return 0;
}
