#include <stdio.h>

int main() {
    int nums[] = {1, 2, 3, 1};
    int n = 4;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] == nums[j]) {
                printf("true\n");
                return 0;
            }
        }
    }
    printf("false\n");
    return 0;
}