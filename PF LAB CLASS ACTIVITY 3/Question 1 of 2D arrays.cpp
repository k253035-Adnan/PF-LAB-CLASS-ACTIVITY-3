#include<stdio.h>

int main()
{
    int arr[5], last, i;
    printf("Enter 5 integers:\n");

    for(i=0; i<5; i++)
        scanf("%d", &arr[i]);

    last=arr[4];
    arr[4]=arr[3];
    arr[3]=arr[2];
    arr[2]=arr[1];
    arr[1]=arr[0];
    arr[0]=last;

    printf("Array after shifting:\n");
    for(i=0; i<5; i++)
        printf("%d ", arr[i]);

    printf("\n");
    return 0;
}
