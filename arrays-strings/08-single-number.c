#include <stdio.h>
int main() {
    int nums[] = {4,1,2,1,2};
    int res = 0;
    for(int i=0;i<5;i++) res = res ^ nums[i];
    printf("%d\n", res);
    return 0;
}