#include <stdio.h>
int main(void) {
    int n,i; unsigned long long fact=1;
    printf("Enter a non-negative integer (0 to 20): "); scanf("%d",&n);
    if(n<0 || n>20) { puts("Input out of supported range."); return 0; }
    for(i=1;i<=n;i++) fact*=i;
    printf("%d! = %llu\n",n,fact);
    return 0;
}
