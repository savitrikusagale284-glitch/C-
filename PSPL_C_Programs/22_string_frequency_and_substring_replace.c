#include <stdio.h>
#include <string.h>
int main(void) {
    char s[500],old[100],rep[100],out[1000]; int freq[256]={0},i,j,k=0,found=0;
    printf("Enter a string: "); fgets(s,sizeof s,stdin); s[strcspn(s,"\n")]='\0';
    for(i=0;s[i];i++) freq[(unsigned char)s[i]]++;
    puts("Character frequencies (including spaces):");
    for(i=0;i<256;i++) if(freq[i]) printf("'%c' : %d\n",(i>=32 && i<=126)?i:'?',freq[i]);
    printf("Enter substring to replace: "); fgets(old,sizeof old,stdin); old[strcspn(old,"\n")]='\0';
    printf("Enter replacement: "); fgets(rep,sizeof rep,stdin); rep[strcspn(rep,"\n")]='\0';
    if(old[0]=='\0') { puts("Empty search substring is not allowed."); return 0; }
    for(i=0;s[i];) {
        for(j=0;old[j] && s[i+j]==old[j];j++);
        if(old[j]=='\0') {
            for(j=0;rep[j] && k<998;j++) out[k++]=rep[j];
            i+=(int)strlen(old); found=1;
        } else out[k++]=s[i++];
        if(k>=998) break;
    }
    out[k]='\0';
    printf("Updated string = %s\n",out);
    if(!found) puts("No occurrence of the substring was found.");
    return 0;
}
