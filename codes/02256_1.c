int minimumAverageDifference(int* nums, int numsSize) {
    long long sum1 = 0;
    long long sum2 = 0;
    long long sum = 0;
    int ans = 0;
    long long min = 1000000000000;
    // long long min = LLONG_MAX;

    for(int i = 0; i < numsSize; i++){
        sum = sum + nums[i];
    }

    for(int i = 0; i < numsSize; i++){
        sum1 = sum1 + nums[i];
        long long p = sum1 / (i + 1);

        sum2 = sum - sum1;

        long long q = 0;
        if((numsSize - i - 1) != 0){
            q = sum2 / (numsSize - i - 1);
        }else{
            q = 0;
        }        // 可以丢else

        long long res = abs(p - q);

        if(res < min){
            min = res;
            ans = i;
        }

    }
    return ans;

}