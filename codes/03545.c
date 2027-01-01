int minDeletion(char* s, int k) {
    int cnt[26] = {0};

    for(int i = 0; s[i] != '\0'; i++){
        cnt[s[i] - 'a']++;
    }

    // 统计不同字符的数量
    int nums = 0;
    for(int i = 0; i < 26; i++){
        if(cnt[i] != 0){
            nums++;
        }
    }

    // 第一种输出
    if (nums <= k)
    {
        return 0;
    }

    // 第二种输出，将字符出现的次数按从小到大排序
    // 冒泡排序：冒泡排序的特点：每一轮都会将当前未排序部分的最大值移动到末尾。
    for(int i = 0; i < 25; i++){
        for(int j = 0; j  < 25 - i; j++){
            if(cnt[j] > cnt[j + 1]){
                int tmp = cnt[j];
                cnt[j] = cnt[j + 1];
                cnt[j + 1] = tmp; 
            }
        }
    }

    int ans = 0;
    for(int i = 0; i < 26 - k; i++){
        ans += cnt[i];
    }

    return ans;



    


    
}