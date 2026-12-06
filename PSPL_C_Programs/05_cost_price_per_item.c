#include <stdio.h>
int main(void) {
    double sellingTotal, profitTotal, costTotal;
    printf("Enter total selling price of 15 items: ");
    scanf("%lf", &sellingTotal);
    printf("Enter total profit earned: ");
    scanf("%lf", &profitTotal);
    costTotal = sellingTotal - profitTotal;
    printf("Cost price of one item = %.2f\n", costTotal / 15.0);
    return 0;
}
