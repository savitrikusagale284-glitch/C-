#include <stdio.h>
int main(void) {
    int n,i; unsigned long long a=0,b=1,next;
    printf("Enter number of terms (1 to 93): "); scanf("%d",&n);
    if(n<1 || n>93) { puts("Enter a value from 1 to 93."); return 0; }
    for(i=1;i<=n;i++) {
        printf("%llu ",a);
        next=a+b; a=b; b=next;
    }
    puts("");
    return 0;
}
