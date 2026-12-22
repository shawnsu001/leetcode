long long gcd_cal(long long a, long long b){
    while(b != 0){
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

long long lcm_cal(long long a, long long b){
    return a * b / gcd_cal(a, b);
}

int maxLength(int* nums, int numsSize) {
    int ans = 0;

    for(int i = 0; i < numsSize; i++){
        long long prod = nums[i];
        long long gcd = nums[i];
        long long lcm = nums[i];
        for(int j = i + 1; j <numsSize; j++){
            prod = prod * nums[j];
            gcd = gcd_cal(gcd, nums[j]);
            lcm = lcm_cal(lcm, nums[j]);

            if(prod > gcd * lcm){
                break;
            }

            if(prod == gcd * lcm){
                int len = j - i + 1;
                ans = ans > len ? ans : len;
            }
        }
    }
    
    return ans;
}