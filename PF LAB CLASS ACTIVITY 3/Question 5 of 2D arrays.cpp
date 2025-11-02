#include <stdio.h>
#include <string.h>
int main() {
    char input[100], result[100];
    int i, j = 0;
    printf("Enter a string: ");
    scanf("%[^\n]%*c", input);
    for (i = 0; input[i] != '\0'; i++) {
        if (!((input[i] >= 'A' && input[i] <= 'Z') || (input[i] >= 'a' && input[i] <= 'z'))) {
            result[j++] = input[i];
        }
    }
    result[j] = '\0';
    printf("Non-alphabetic characters: %s\n", result);
    return 0;
}
