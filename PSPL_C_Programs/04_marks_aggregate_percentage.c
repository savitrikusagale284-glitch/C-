#include <stdio.h>
int main(void) {
    double marks, total = 0;
    int i;
    printf("Enter marks of 5 subjects (out of 100 each):\n");
    for (i = 1; i <= 5; i++) {
        printf("Subject %d: ", i);
        scanf("%lf", &marks);
        total += marks;
    }
    printf("Aggregate marks = %.2f / 500\n", total);
    printf("Percentage = %.2f%%\n", total / 5.0);
    return 0;
}
