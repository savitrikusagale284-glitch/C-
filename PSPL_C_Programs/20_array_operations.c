#include <stdio.h>
int main(void) {
    int a[100],n,i,key,found=0,min,max; long long sum=0;
    printf("Enter number of elements (1-100): "); scanf("%d",&n);
    if(n<1 || n>100) { puts("Invalid size."); return 0; }
    for(i=0;i<n;i++) { printf("Element %d: ",i+1); scanf("%d",&a[i]); sum+=a[i]; }
    min=max=a[0];
    for(i=1;i<n;i++) { if(a[i]<min) min=a[i]; if(a[i]>max) max=a[i]; }
    printf("Enter element to search: "); scanf("%d",&key);
    for(i=0;i<n;i++) if(a[i]==key) { printf("Found at position %d\n",i+1); found=1; }
    if(!found) puts("Element not found.");
    printf("Largest = %d\nSmallest = %d\nSum = %lld\nAverage = %.2f\n",max,min,sum,(double)sum/n);
    return 0;
}
