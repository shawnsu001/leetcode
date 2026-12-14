int* arrayChange(int* nums, int numsSize, int** operations, int operationsSize, int* operationsColSize, int* returnSize) {
    int *ans = (int *)malloc(numsSize * sizeof(int));

    for(int i = 0; i < numsSize; i++){
        ans[i] = nums[i];
    }

    for(int i = 0; i < operationsSize; i++){
        for(int j = 0; j < numsSize; j++){
            if(operations[i][0] == nums[j]){
                ans[j] = operations[i][1];
                break;
            }
        }
    }

    *returnSize = numsSize;

    return ans;
}