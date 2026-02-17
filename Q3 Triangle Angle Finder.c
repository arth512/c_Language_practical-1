#include <stdio.h>
int main(){
	// Declare variables for three angles
    int angle1,angle2,angle3;
    // Input first angle
    printf("Enter first angle: ");
    scanf("%d",&angle1);
    // Input second angle
    printf("Enter second angle: ");
    scanf("%d",&angle2);
     // Calculate third angle using triangle angle sum property
    angle3=180-(angle1+angle2);
    // Output the third angle
    printf("Third angle: %d",angle3);
}

