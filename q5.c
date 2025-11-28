#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char str1[200], str2[200];
    char *concatStr;
    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0'; 

  
    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';  
    concatStr = (char *)malloc(strlen(str1) + strlen(str2) + 1);
    if (concatStr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    strcpy(concatStr, str1);
    strcat(concatStr, str2);
    printf("Concatenated string: %s\n", concatStr);
    free(concatStr);

    return 0;
}