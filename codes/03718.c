int missingMultiple(int* nums, int numsSize, int k) {
    int *p = (int *)malloc(110 * sizeof(int));
    int *q = (int *)malloc(110 * sizeof(int));
    int ans = 0;

    for(int i = 0; i < 110; i++){
        p[i] = k * (i + 1);
    }

    for(int i = 0; i < numsSize; i++){
        if(nums[i] % k == 0){
            q[i] = nums[i];
        }
    }

    for(int i = 0; i < 110; i++){
        int found = 0;

        for(int j = 0; j < numsSize; j++){
            if(p[i] == q[j]){
                found = 1;
                break;
            }
        }

        if(found == 0){
            ans = p[i];
            break;
        }
       
    }
    return ans;
}