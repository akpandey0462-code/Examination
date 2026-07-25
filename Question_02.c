#include <stdio.h>
#include <string.h>

int lengthOfLongestSubstring(char* s, int* beginning) {
    int arr[100];
    for (int i = 0; i < 100; i++) arr[i] = -1;

    int i = 0, k = 0, good = 0;
    int n = (int)strlen(s);

    for (int right = 0; right < n; right++) {
        unsigned char c = (unsigned char)s[right];
        if (arr[c] >= i) {
            i = arr[c] + 1;
        }
        arr[c] = right;

        int len = right - i + 1;
        if (len > k) {
            k = len;
            good = i;
        }
    }

    *beginning = good;
    return k;
}

int main() {
    char s[100];
    printf("Enter a string: ");
    scanf("%s", s);

    int beginning = 0;
    int result = lengthOfLongestSubstring(s, &beginning);
    printf("Output: %d\n", result);
    
    for (int i = beginning; i < beginning + result; i++) {
        printf("%c", s[i]);
    }
    printf("\n");

    return 0;
}