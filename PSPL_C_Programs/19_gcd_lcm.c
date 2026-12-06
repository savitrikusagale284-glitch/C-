#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int a,b,x,y,t,gcd; long long lcm;
    printf("Enter two integers: "); scanf("%d %d",&a,&b);
    x=abs(a); y=abs(b);
    int p=x,q=y;
    while(q!=0) { t=p%q; p=q; q=t; }
    gcd=p;
    if(x==0 || y==0) lcm=0;
    else lcm=(long long)x/gcd*y;
    printf("GCD = %d\nLCM = %lld\n",gcd,lcm);
    return 0;
}
