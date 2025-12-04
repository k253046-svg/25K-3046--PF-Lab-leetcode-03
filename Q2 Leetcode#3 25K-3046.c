#include <stdio.h>
#include <string.h>

int isPalindrome(char* str) {
    int left = 0;
    int right = strlen(str) - 1;
    int i;

    while (left < right) {
        if (str[left] != str[right])
            return 0;
        left++;
        right--;
    }
    return 1;
}

int main() {
    int n;
    int i, j;
    scanf("%d", &n);
    char words[n][101];

    for (i = 0; i < n; i++) {
        scanf("%s", words[i]);
    }
    for (i = 0; i < n; i++) {
        if (isPalindrome(words[i])) {
            printf("%s\n", words[i]);
            return 0;
        }
    }
    printf("\n");
    return 0;
}

