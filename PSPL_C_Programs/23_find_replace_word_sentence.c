#include <stdio.h>
#include <string.h>
int main(void) {
    char sentence[500],word[100],replacement[100],result[1000];
    int i=0,k=0,j,found=0;
    printf("Enter a sentence: "); fgets(sentence,sizeof sentence,stdin); sentence[strcspn(sentence,"\n")]='\0';
    printf("Word to find: "); fgets(word,sizeof word,stdin); word[strcspn(word,"\n")]='\0';
    printf("Replacement word: "); fgets(replacement,sizeof replacement,stdin); replacement[strcspn(replacement,"\n")]='\0';
    if(word[0]=='\0') { puts("Search word cannot be empty."); return 0; }
    while(sentence[i] && k<998) {
        int left=(i==0 || sentence[i-1]==' ' || sentence[i-1]=='\t');
        for(j=0;word[j] && sentence[i+j]==word[j];j++);
        int right=(sentence[i+j]=='\0' || sentence[i+j]==' ' || sentence[i+j]=='\t' || sentence[i+j]=='.' || sentence[i+j]==',' || sentence[i+j]=='!' || sentence[i+j]=='?');
        if(left && word[j]=='\0' && right) {
            for(j=0;replacement[j] && k<998;j++) result[k++]=replacement[j];
            i+=(int)strlen(word); found=1;
        } else result[k++]=sentence[i++];
    }
    result[k]='\0';
    printf("Result: %s\n",result);
    if(!found) puts("Word not found.");
    return 0;
}
