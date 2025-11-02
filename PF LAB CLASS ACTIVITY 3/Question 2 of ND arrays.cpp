#include <stdio.h>
int main() {
    int a[5][5], b[5][5];
    int i, j, n, m, equalFlag = 1;
    int zero = 1, identity = 1, diagonal = 1, scalar = 1;
    int upper = 1, lower = 1, symmetric = 1, skew = 1;
    int row = 0, column = 0, square = 0, rectangular = 0;
    int determinant = 0;
    printf("Enter number of rows and columns (max 5): ");
    scanf("%d %d", &n, &m);
    printf("Enter elements of matrix:\n");
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            scanf("%d", &a[i][j]);
        }
    }
    printf("\nMatrix:\n");
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    if(n == m) square = 1;
    else rectangular = 1;
    if(n == 1) row = 1;
    if(m == 1) column = 1;
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            if(a[i][j] != 0) zero = 0;
        }
    }
    if(square){
        for(i=0;i<n;i++){
            for(j=0;j<m;j++){
                if(i != j && a[i][j] != 0)
                    diagonal = 0;
            }
        }
        if(diagonal){
            int first = a[0][0];
            for(i=0;i<n;i++){
                if(a[i][i] != first)
                    scalar = 0;
            }
            if(scalar && first == 1)
                identity = 1;
            else
                identity = 0;
        } else {
            scalar = 0;
            identity = 0;
        }
        for(i=0;i<n;i++){
            for(j=0;j<m;j++){
                if(i < j && a[i][j] != 0)
                    lower = 0;
                if(i > j && a[i][j] != 0)
                    upper = 0;
            }
        }
        for(i=0;i<n;i++){
            for(j=0;j<m;j++){
                if(a[i][j] != a[j][i])
                    symmetric = 0;
                if(a[i][j] != -a[j][i])
                    skew = 0;
            }
        }
        determinant = a[0][0]*(a[1][1]*a[2][2]-a[1][2]*a[2][1])
                    - a[0][1]*(a[1][0]*a[2][2]-a[1][2]*a[2][0])
                    + a[0][2]*(a[1][0]*a[2][1]-a[1][1]*a[2][0]);
    }
    printf("\nMatrix Types:\n");
    if(square) printf("Square Matrix\n");
    if(rectangular) printf("Rectangular Matrix\n");
    if(zero) printf("Zero Matrix\n");
    if(identity) printf("Identity Matrix\n");
    if(diagonal) printf("Diagonal Matrix\n");
    if(scalar) printf("Scalar Matrix\n");
    if(upper) printf("Upper Triangular Matrix\n");
    if(lower) printf("Lower Triangular Matrix\n");
    if(symmetric) printf("Symmetric Matrix\n");
    if(skew) printf("Skew-Symmetric Matrix\n");
    if(row) printf("Row Matrix\n");
    if(column) printf("Column Matrix\n");
    if(square && n == 3){
        if(determinant == 0)
            printf("Singular Matrix\n");
        else
            printf("Non-Singular Matrix\n");
    }
    printf("\nEnter another matrix of same size to check equality (optional):\n");
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            scanf("%d", &b[i][j]);
        }
    }
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            if(a[i][j] != b[i][j])
                equalFlag = 0;
        }
    }
    if(equalFlag)
        printf("\nBoth Matrices are Equal\n");
    else
        printf("\nBoth Matrices are Not Equal\n");

    return 0;
}

