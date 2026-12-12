int cmp(const void *a, const void *b){
    return (*(int *)a - *(int *)b);
}

long long maxProduct(int* nums, int numsSize) {
    for(int i = 0; i < numsSize; i++){
        nums[i] = abs(nums[i]);
    }

    qsort(nums, numsSize, sizeof(int), cmp);

    long long ans = 1;
    
    for(int i = numsSize - 2; i <numsSize; i++){
        ans = ans * nums[i];
    }

    ans = ans * 100000;

    return ans;
}