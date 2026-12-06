#include <stdio.h>
int main() {
    int nums1[6] = {1,2,3,0,0,0};
    int nums2[] = {2,5,6};
    int m = 3, n = 3;
    int i = m-1, j = n-1, k = m+n-1;
    while(j>=0){
        if(i>=0 && nums1[i] > nums2[j]) nums1[k--]=nums1[i--];
        else nums1[k--]=nums2[j--];
    }
    for(int t=0;t<6;t++) printf("%d ", nums1[t]);
    printf("\n");
    return 0;
}