#include<stdio.h>
// USER INPUT CODE FOR CELCIUOS TO FERENHITE 
int main(){
    float celsius, fahrenheit;
    printf("Enter temperature in Celsius: ");
    scanf("%f",&celsius);
    fahrenheit=(9.0/5.0*celsius)+32;
    printf("Temperature in Fahrenheit: %.2f",fahrenheit);
}


