#include <stdio.h>
float calculate(float orderAmount, float weight){
    float Cost;
    if(orderAmount>100){
        printf("Free shipping applied.\n");
        Cost=orderAmount;
    }
    else{
        if(weight<2){
            Cost=orderAmount+10;
        }
        else if(weight<=5){
            Cost=orderAmount+15;
        }
        else{
            Cost=orderAmount+20;
        }
    }
    return Cost;
}

int main(){
    float orderAmount, weight, Cost;
    printf("Enter order amount(dollars): ");
    scanf("%f", &orderAmount);
    printf("Enter package weight (kg): ");
    scanf("%f", &weight);
    Cost=calculate(orderAmount, weight);

    printf("Total cost including shipping: %.2f\n", Cost);

    return 0;
}
