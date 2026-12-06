#include <stdio.h>
int main(void) {
    int n,temp,rev=0;
    printf("Enter a non-negative integer: "); scanf("%d",&n);
    if(n<0) { puts("Negative numbers are not considered palindromes here."); return 0; }
    temp=n;
    while(temp>0) { rev=rev*10+temp%10; temp/=10; }
    if(rev==n) puts("Palindrome number.");
    else puts("Not a palindrome number.");
    return 0;
}
