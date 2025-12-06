#include <stdio.h>

void ReverseString(char* s, int size) {
    int start = 0, end = size - 1;
    while (start < end) {
        char temp = s[start];
        s[start] = s[end];
        s[end] = temp;
        start++;
        end--;
    }
}

int main() {
    int n, i;
    printf("Enter the length of the string: ");
    scanf("%d", &n);

    if (n < 1 || n > 100000) {
        printf("Invalid string length!\n");
        return 1;
    }

    char s[n + 1];
    printf("Enter the string characters:\n");
    for (i = 0; i < n; i++) {
        scanf(" %c", &s[i]);
    }

    ReverseString(s, n);

    printf("Reversed string:\n");
    for (i = 0; i < n; i++) {
        printf("%c", s[i]);
    }
    printf("\n");

    return 0;
}

