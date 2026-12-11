int cmp(const void *a, const void *b){
    return (*(int *)a - *(int *)b);
}

long long maxAlternatingSum(int* nums, int numsSize) {
    for(int i = 0; i < numsSize; i++){
        nums[i] = nums[i] * nums[i];
    }

    qsort(nums, numsSize, sizeof(int), cmp);

    long long ans = 0;
    for(int i = 0; i < numsSize / 2; i++){
        ans = ans - nums[i];
    }

    for(int i = numsSize / 2; i < numsSize; i++){
        ans = ans + nums[i];
    }

    return ans;
}