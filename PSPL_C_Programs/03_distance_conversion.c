#include <stdio.h>
int main(void) {
    double km;
    printf("Enter distance in kilometres: ");
    scanf("%lf", &km);
    printf("Metres = %.2f\nCentimetres = %.2f\n", km * 1000.0, km * 100000.0);
    return 0;
}
