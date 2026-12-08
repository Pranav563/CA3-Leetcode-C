// LeetCode 15 - 3Sum
static int compareInts(const void* a,const void* b){
    int x=*(const int*)a,y=*(const int*)b;
    return (x>y)-(x<y);
}
int** threeSum(int* nums,int numsSize,int* returnSize,int** returnColumnSizes){
    int capacity=numsSize>2?numsSize*numsSize:1;
    int** result=(int**)malloc(capacity*sizeof(int*));
    *returnColumnSizes=(int*)malloc(capacity*sizeof(int));
    *returnSize=0;
    if(!result||!*returnColumnSizes) return NULL;
    qsort(nums,numsSize,sizeof(int),compareInts);
    for(int i=0;i<numsSize-2;i++){
        if(i>0&&nums[i]==nums[i-1]) continue;
        int left=i+1,right=numsSize-1;
        while(left<right){
            long sum=(long)nums[i]+nums[left]+nums[right];
            if(sum<0) left++;
            else if(sum>0) right--;
            else{
                int* triplet=(int*)malloc(3*sizeof(int));
                triplet[0]=nums[i];triplet[1]=nums[left];triplet[2]=nums[right];
                result[*returnSize]=triplet;(*returnColumnSizes)[*returnSize]=3;(*returnSize)++;
                int lv=nums[left],rv=nums[right];
                while(left<right&&nums[left]==lv) left++;
                while(left<right&&nums[right]==rv) right--;
            }
        }
    }
    return result;
}
