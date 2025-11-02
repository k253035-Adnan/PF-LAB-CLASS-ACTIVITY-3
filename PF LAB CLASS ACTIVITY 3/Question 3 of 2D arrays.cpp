#include <stdio.h>
int main() {
    int pass[10], fail[10], p = 0, f = 0, marks, total = 0;
    float passSum = 0, failSum = 0;
    while (total < 10) {
        printf("Enter quiz marks (-1 to exit): ");
        scanf("%d", &marks);
        if (marks == -1)
            break;
        if (marks >= 5 && marks <= 10) {
            pass[p++] = marks;
            passSum += marks;
        } else if (marks >= 0 && marks < 5) {
            fail[f++] = marks;
            failSum += marks;
        } else {
            continue;
        }
        total++;
    }
    printf("\nPassed students' marks:\n");
    for (int i = 0; i < p; i++)
        printf("%d ", pass[i]);
    if (p > 0)
        printf("\nAverage = %.2f\n", passSum / p);
    printf("\nFailed students' marks:\n");
    for (int i = 0; i < f; i++)
        printf("%d ", fail[i]);
    if (f > 0)
        printf("\nAverage = %.2f\n", failSum / f);
    return 0;
}
