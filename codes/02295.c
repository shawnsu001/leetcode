#define MAX_SIZE 1000001
int* arrayChange(int* nums, int numsSize, int** operations, int operationsSize, int* operationsColSize, int* returnSize) {
    int *pos = (int *)malloc(MAX_SIZE * sizeof(int));
    int *res = (int *)malloc(numsSize * sizeof(int));

    for(int i = 0; i < numsSize; i++){
        res[i] = nums[i];
    }

    // 建立数字与下标之间的映射，通过数字找原数组的下标
    for(int i = 0; i < numsSize; i++){
        pos[res[i]] = i;
    }

    // 替换数字
    for(int i = 0; i < operationsSize; i++){
        int old = operations[i][0];
        int new = operations[i][1];

        int index = pos[old];

        res[index] = new;

        pos[new] = index;

        pos[old] = -1;
    }

    *returnSize = numsSize;
    return res;
}