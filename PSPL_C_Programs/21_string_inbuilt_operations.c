#include <stdio.h>
#include <string.h>
int main(void) {
    char s1[200],s2[200],rev[200]; int i,len;
    printf("Enter a string: "); fgets(s1,sizeof s1,stdin);
    s1[strcspn(s1,"\n")]='\0';
    len=(int)strlen(s1);
    strcpy(rev,s1);
    for(i=0;i<len/2;i++) { char t=rev[i]; rev[i]=rev[len-1-i]; rev[len-1-i]=t; }
    printf("Length = %d\nReverse = %s\n",len,rev);
    printf("Enter second string: "); fgets(s2,sizeof s2,stdin);
    s2[strcspn(s2,"\n")]='\0';
    char joined[400]; strcpy(joined,s1); strcat(joined,s2);
    printf("Concatenation = %s\n",joined);
    int cmp=strcmp(s1,s2);
    if(cmp==0) puts("Strings are equal."); else if(cmp<0) puts("First string is smaller."); else puts("First string is greater.");
    if(strcmp(s1,rev)==0) puts("First string is a palindrome."); else puts("First string is not a palindrome.");
    return 0;
}
