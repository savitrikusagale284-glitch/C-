#include <stdio.h>
int main(void) {
    int sachin,ramesh,rahul;
    printf("Enter ages of Sachin, Ramesh and Rahul: ");
    scanf("%d %d %d",&sachin,&ramesh,&rahul);
    int min=sachin, max=sachin;
    if(ramesh<min) min=ramesh; if(rahul<min) min=rahul;
    if(ramesh>max) max=ramesh; if(rahul>max) max=rahul;
    printf("Youngest age = %d (",min);
    if(sachin==min) printf("Sachin ");
    if(ramesh==min) printf("Ramesh ");
    if(rahul==min) printf("Rahul ");
    printf(")\nOldest age = %d (",max);
    if(sachin==max) printf("Sachin ");
    if(ramesh==max) printf("Ramesh ");
    if(rahul==max) printf("Rahul ");
    puts(")");
    return 0;
}
