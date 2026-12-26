int minimumSumSubarray(int* nums, int numsSize, int l, int r){
    int sum = 0;
    int cnt = abs(l - r);
    for(int i = 0; i < numsSize; i++){
        for(int j = i + 1; j < numsSize; j++){
            for(int k = i; k < j; k++){
                sum += nums[k];
            }
            

        }
    }
    
    
}