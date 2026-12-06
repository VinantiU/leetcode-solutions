#include <stdio.h>
#include <string.h>

int main() {
    char s[] = "racecar";
    int left = 0, right = strlen(s) - 1;
    while (left < right) {
        if (s[left] != s[right]) {
            printf("false\n");
            return 0;
        }
        left++; right--;
    }
    printf("true\n");
    return 0;
}