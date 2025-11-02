#include <stdio.h>
int main() {
    int a[3][3][3];
    int i, j, k;
    int layerSum, total = 0;
    printf("Enter 27 elements for 3x3x3 array:\n");
    for(i=0;i<3;i++) {
        for(j=0;j<3;j++) {
            for(k=0;k<3;k++) {
                scanf("%d",&a[i][j][k]);
            }
        }
    }
    for(i=0;i<3;i++) {
        layerSum = 0;
        printf("Layer %d:\n", i+1);
        for(j=0;j<3;j++) {
            for(k=0;k<3;k++) {
                printf("%d ", a[i][j][k]);
                layerSum += a[i][j][k];
            }
            printf("\n");
        }
        printf("Sum of layer %d = %d\n\n", i+1, layerSum);
        total += layerSum;
    }
    printf("Overall total of all elements = %d\n", total);
    return 0;
}

