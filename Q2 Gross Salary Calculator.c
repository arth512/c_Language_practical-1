#include <stdio.h>
int main() {
	// Variables declaration
    float base,hraPer,daPer,taPer;
    float hra,da,ta,gross;
    
    // Input: Base salary
    printf("Enter Base Salary: ");
    scanf("%f",&base);
    
	// Input: HRA percentage
    printf("Enter HRA Percentage: ");
    scanf("%f",&hraPer);
    
    // Input: DA percentage
    printf("Enter DA Percentage: ");
    scanf("%f",&daPer);
    
    // Input: TA percentage
    printf("Enter TA Percentage: ");
    scanf("%f",&taPer);
    
    // Calculate HRA, DA, TA from base salary
    hra=(base*hraPer)/100;
    da =(base*daPer)/100;
    ta=(base * taPer)/100;
    
    // Calculate gross salary
    gross=base+hra+da+ta;
    
    // Output: Gross salary
    printf("Gross Salary: Rs. %.2f",gross);
}

