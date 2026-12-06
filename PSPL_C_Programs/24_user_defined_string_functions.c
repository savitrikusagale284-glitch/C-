#include <stdio.h>
/* User-defined versions of common string functions (no string.h used). */
int my_strlen(const char s[]) { int i=0; while(s[i]!='\0') i++; return i; }
void my_strcpy(char dest[], const char src[]) { int i=0; do { dest[i]=src[i]; } while(src[i++]!='\0'); }
int my_strcmp(const char a[], const char b[]) {
    int i=0; while(a[i] && a[i]==b[i]) i++;
    return (unsigned char)a[i]-(unsigned char)b[i];
}
void my_strcat(char dest[], const char src[]) {
    int i=0,j=0; while(dest[i]) i++; while((dest[i++]=src[j++])!='\0');
}
int main(void) {
    char a[300],b[150],copy[300];
    printf("Enter first string: "); fgets(a,sizeof a,stdin);
    int n=my_strlen(a); if(n>0 && a[n-1]=='\n') a[n-1]='\0';
    printf("Enter second string: "); fgets(b,sizeof b,stdin);
    n=my_strlen(b); if(n>0 && b[n-1]=='\n') b[n-1]='\0';
    printf("Length of first string = %d\n",my_strlen(a));
    my_strcpy(copy,a); printf("Copied string = %s\n",copy);
    printf("strcmp result = %d\n",my_strcmp(a,b));
    my_strcat(copy,b); printf("Concatenated string = %s\n",copy);
    return 0;
}
