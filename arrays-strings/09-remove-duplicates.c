#include <stdio.h>
int main() {
    int nums[] = {1,1,2,2,3};
    int n = 5, k = 1;
    for(int i=1;i<n;i++) if(nums[i]!=nums[i-1]) nums[k++]=nums[i];
    printf("k = %d : ", k);
    for(int i=0;i<k;i++) printf("%d ", nums[i]);
    printf("\n");
    return 0;
}