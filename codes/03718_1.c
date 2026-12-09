int missingMultiple(int* nums, int numsSize, int k) {
    // 数组标记法
    int visited[101] = {0};

    for(int i = 0; i < numsSize; i++){
        visited[nums[i]] = 1;
    }

    int ans = k;
    while(ans <=100 && visited[ans]){
        ans = ans + k;
    }

    return ans;
}