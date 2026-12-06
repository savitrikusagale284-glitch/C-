#include <stdio.h>
int main(void) {
    double f, c;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%lf", &f);
    c = (f - 32.0) * 5.0 / 9.0;
    printf("Temperature in Celsius = %.2f\n", c);
    return 0;
}
