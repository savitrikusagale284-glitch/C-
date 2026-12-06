#include <stdio.h>
int main(void) {
    FILE *fp; char filename[200]; int ch;
    long chars=0,spaces=0,tabs=0,newlines=0;
    printf("Enter file name (with path if needed): ");
    scanf("%199s",filename);
    fp=fopen(filename,"r");
    if(fp==NULL) { perror("Unable to open file"); return 1; }
    while((ch=fgetc(fp))!=EOF) {
        chars++;
        if(ch==' ') spaces++;
        else if(ch=='\t') tabs++;
        else if(ch=='\n') newlines++;
    }
    fclose(fp);
    printf("Total characters = %ld\nSpaces = %ld\nTabs = %ld\nNewlines = %ld\n",chars,spaces,tabs,newlines);
    return 0;
}
