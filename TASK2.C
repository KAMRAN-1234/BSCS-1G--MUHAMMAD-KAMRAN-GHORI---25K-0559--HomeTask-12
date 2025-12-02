#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *str;
    int size;

    printf("Enter maximum length of the string: ");
    scanf("%d", &size);

    str = (char*) malloc((size + 1) * sizeof(char));

    if (str == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    getchar();

    printf("Enter a line of text: ");
    fgets(str, size + 1, stdin);

    str[strcspn(str, "\n")] = '\0';

    int len = strlen(str);

    printf("Reversed string: ");
    for (int i = len - 1; i >= 0; i--) {
        putchar(str[i]);
    }
    printf("\n");


    free(str);

    return 0;
}
