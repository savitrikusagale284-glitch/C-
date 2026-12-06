#include <stdio.h>
#include <math.h>
#define PI 3.141592653589793
int main(void) {
    int ch;
    double a,b,h,r, slant, tsa, volume;
    printf("Choose solid:\n1 Cube\n2 Cuboid\n3 Right triangular prism\n4 Cylinder\n5 Square pyramid\n6 Cone\n7 Sphere\nChoice: ");
    scanf("%d", &ch);
    switch(ch) {
        case 1:
            printf("Enter side: "); scanf("%lf",&a);
            tsa=6*a*a; volume=a*a*a; break;
        case 2:
            printf("Enter length, breadth, height: "); scanf("%lf %lf %lf",&a,&b,&h);
            tsa=2*(a*b+b*h+a*h); volume=a*b*h; break;
        case 3: {
            double x,y,z, triArea, basePerim;
            printf("Enter three sides of triangular base and prism length: ");
            scanf("%lf %lf %lf %lf",&x,&y,&z,&h);
            if(x+y<=z || x+z<=y || y+z<=x) { printf("Invalid triangular base.\n"); return 0; }
            double s=(x+y+z)/2.0;
            triArea=sqrt(s*(s-x)*(s-y)*(s-z)); basePerim=x+y+z;
            tsa=2*triArea+basePerim*h; volume=triArea*h; break;
        }
        case 4:
            printf("Enter radius and height: "); scanf("%lf %lf",&r,&h);
            tsa=2*PI*r*(r+h); volume=PI*r*r*h; break;
        case 5:
            printf("Enter square base side and vertical height: "); scanf("%lf %lf",&a,&h);
            slant=sqrt((a/2)*(a/2)+h*h);
            tsa=a*a+2*a*slant; volume=(a*a*h)/3.0; break;
        case 6:
            printf("Enter radius and vertical height: "); scanf("%lf %lf",&r,&h);
            slant=sqrt(r*r+h*h); tsa=PI*r*(r+slant); volume=PI*r*r*h/3.0; break;
        case 7:
            printf("Enter radius: "); scanf("%lf",&r);
            tsa=4*PI*r*r; volume=(4.0/3.0)*PI*r*r*r; break;
        default: printf("Invalid choice.\n"); return 0;
    }
    printf("Total surface area = %.2f\nVolume = %.2f\n",tsa,volume);
    return 0;
}
