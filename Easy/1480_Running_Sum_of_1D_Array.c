// LeetCode 1480 - Running Sum of 1D Array
int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* answer=(int*)malloc(numsSize*sizeof(int));
    if (!answer) { *returnSize=0; return NULL; }
    int sum=0;
    for(int i=0;i<numsSize;i++) answer[i]=(sum+=nums[i]);
    *returnSize=numsSize; return answer;
}
