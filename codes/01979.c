int findGCD(int* nums, int numsSize) {
    int max = nums[0];
    int min = nums[0];

    for(int i = 1; i < numsSize; i++){
        if(nums[i] > max){
            max = nums[i];
        }else if(nums[i] < min){
            min = nums[i];
        }
    }

    // 辗转相除法
    while(min != 0){
        int temp = min;
        min = max % min;
        max = temp;
    }

    return max;
}