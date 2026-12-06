#include <stdio.h>
int main(void) {
    double cp,sp; printf("Enter cost price and selling price: "); scanf("%lf %lf",&cp,&sp);
    if(sp>cp) printf("Profit = %.2f\n",sp-cp);
    else if(cp>sp) printf("Loss = %.2f\n",cp-sp);
    else puts("No profit, no loss.");
    return 0;
}
