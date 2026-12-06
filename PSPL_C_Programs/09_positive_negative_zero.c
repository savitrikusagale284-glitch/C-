#include <stdio.h>
int main(void) {
    double n; printf("Enter a number: "); scanf("%lf",&n);
    if(n>0) puts("Positive number.");
    else if(n<0) puts("Negative number.");
    else puts("Zero.");
    return 0;
}
