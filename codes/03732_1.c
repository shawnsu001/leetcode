long long maxProduct(int* nums, int numsSize) {
    long long max1 = 0;   // 最大的数
    long long max2 = 0;   // 倒数第二大的数
    long long ans;
    
    for(int i = 0; i < numsSize; i++){
        long long x = abs(nums[i]);

        if(x > max1){
            max2 = max1;
            max1 = x;
        }else if(x > max2){
            max2 = x;
        }
    }

    ans = max1 * max2 * 100000;

    return ans;
}