// LeetCode 1365 - How Many Numbers Are Smaller Than the Current Number
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int* answer=(int*)malloc(numsSize*sizeof(int));
    if(!answer){*returnSize=0;return NULL;}
    for(int i=0;i<numsSize;i++){
        answer[i]=0;
        for(int j=0;j<numsSize;j++) if(nums[j]<nums[i]) answer[i]++;
    }
    *returnSize=numsSize; return answer;
}
