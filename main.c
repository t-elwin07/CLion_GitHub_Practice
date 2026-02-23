#include <stdio.h>
#include <math.h>

 void ExpFunc();
//ask the user for two numbers and raise the first to the power of the second
//return: nothing

int main(void) {
    printf("Greeting! I am Elaine Hval and this is CompSci10. \n");
    printf("please enter two numbers (base and exponent) and the result will be displayed below! \n");

    ExpFunc();

    return 0;
}

void ExpFunc() {
    int base, exponent;
    double result;
    printf("please input two numbers (base and exponent): \n");
    scanf("%d %d", &base, &exponent);
    result = pow(base, exponent);
    printf("the result is: %lf", result);

}