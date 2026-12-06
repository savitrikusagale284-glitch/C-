#include <stdio.h>
int main(void) {
    int n;
    printf("Armstrong numbers between 1 and 500:\n");
    for(n=1;n<=500;n++) {
        int temp=n, sum=0;
        while(temp>0) { int d=temp%10; sum+=d*d*d; temp/=10; }
        if(sum==n) printf("%d ",n);
    }
    puts("");
    return 0;
}
