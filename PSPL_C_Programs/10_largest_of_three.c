#include <stdio.h>
int main(void) {
    double a,b,c; printf("Enter three numbers: "); scanf("%lf %lf %lf",&a,&b,&c);
    if(a>=b && a>=c) printf("Largest = %.2f\n",a);
    else if(b>=a && b>=c) printf("Largest = %.2f\n",b);
    else printf("Largest = %.2f\n",c);
    return 0;
}
