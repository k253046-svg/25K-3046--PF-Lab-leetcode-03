#include <stdio.h>
#include <ctype.h>

int isVowel(char c) {
    c = tolower(c);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}
void reverseVowels(char* s, int size) {
    int left = 0;
    int right = size - 1;
    int k;
    while (left < right) {
        while (left < right && !isVowel(s[left])) left++;
        while (left < right && !isVowel(s[right])) right--;
        
        if (left < right) {
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;
            left++;
            right--;
        }
    }
}
int main() {
    int n;
    int i;
    scanf("%d", &n);
    
    char str[n + 1];
    for (i = 0; i < n; i++) {
        scanf(" %c", &str[i]);
    }
    str[n] = '\0';
    
    reverseVowels(str, n);
    for (i = 0; i < n; i++) {
        printf("%c", str[i]);
    }
    return 0;
}

