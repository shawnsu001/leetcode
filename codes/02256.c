int minimumAverageDifference(int* nums, int numsSize) {
    long long *p = (long long *)malloc(numsSize * sizeof(long long));
    long long *q = (long long *)malloc(numsSize * sizeof(long long));
    long long *r = (long long *)malloc(numsSize * sizeof(long long));
    
    long long sum1 = 0;
    long long sum2 = 0;
    long long sum = 0;

    for(int i = 0; i < numsSize; i++){
        sum = sum + nums[i];
    }

    for(int i = 0; i < numsSize; i++){
        sum1 = sum1 + nums[i];
        p[i] = sum1 / (i + 1);

        sum2 = sum - sum1;

        if((numsSize - i - 1) != 0){
            q[i] = sum2 / (numsSize - i - 1);
        }else{
            q[i] = 0;
        }

        long long res = abs(p[i] - q[i]);
        r[i] = res;
    }

    long long min = r[0];
    int ans = 0;

    for(int i = 1; i < numsSize; i++){
        if(r[i] < min){
            min = r[i];
            ans = i;
        }
    }
    return ans;

}