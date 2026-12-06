#include <stdio.h>
int main(void) {
    int start,end,n,i,prime;
    printf("Enter start and end of range: "); scanf("%d %d",&start,&end);
    if(start>end) { int t=start; start=end; end=t; }
    printf("Prime numbers: ");
    for(n=start;n<=end;n++) {
        if(n<2) continue;
        prime=1;
        for(i=2;i*i<=n;i++) if(n%i==0) { prime=0; break; }
        if(prime) printf("%d ",n);
    }
    puts("");
    return 0;
}
