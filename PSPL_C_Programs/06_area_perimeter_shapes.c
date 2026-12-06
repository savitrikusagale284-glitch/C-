#include <stdio.h>
#include <math.h>
#define PI 3.141592653589793
int main(void) {
    int choice;
    double a, b, c, area, perimeter, s;
    printf("1. Triangle  2. Rectangle  3. Square  4. Circle\nChoose shape: ");
    scanf("%d", &choice);
    switch (choice) {
        case 1:
            printf("Enter three sides: "); scanf("%lf %lf %lf", &a, &b, &c);
            if (a+b<=c || a+c<=b || b+c<=a) { printf("Invalid triangle.\n"); return 0; }
            s = (a+b+c)/2.0;
            area = sqrt(s*(s-a)*(s-b)*(s-c));
            perimeter = a+b+c;
            break;
        case 2:
            printf("Enter length and breadth: "); scanf("%lf %lf", &a, &b);
            area = a*b; perimeter = 2*(a+b); break;
        case 3:
            printf("Enter side: "); scanf("%lf", &a);
            area = a*a; perimeter = 4*a; break;
        case 4:
            printf("Enter radius: "); scanf("%lf", &a);
            area = PI*a*a; perimeter = 2*PI*a; break;
        default: printf("Invalid choice.\n"); return 0;
    }
    printf("Area = %.2f\nPerimeter = %.2f\n", area, perimeter);
    return 0;
}
