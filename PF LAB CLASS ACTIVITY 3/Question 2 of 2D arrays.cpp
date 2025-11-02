#include<stdio.h>
int main()
{
    int arr[10], i, search, count=0;
    printf("Enter any 10 numbers:\n");

    for(i=0; i<10; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter a number to search:\n");
    scanf("%d", &search);

    for(i=0; i<10; i++)
    {
        if(arr[i] == search)
        {
            count++;
        }
    }

    if(count > 0)
    {
        printf("%d appears %d times.\n", search, count);
    }
    else
    {
        printf("Number not found.\n");
    }
    return 0;
}
