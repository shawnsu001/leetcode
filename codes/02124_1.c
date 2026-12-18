#include <stdbool.h>

bool checkString(char* s) {
    int n = strlen(s);
    // 比较 a 最后一次出现的下标和 b 第一次出现的下标
    int a_max = -1;
    int b_min = n;

    for(int i = 0; i < n; i++){
        if(s[i] == 'a'){
            a_max = a_max > i ? a_max : i;;
        }else if(s[i] == 'b'){
            b_min = b_min < i ? b_min : i;;
        }
    }

    return a_max < b_min;
}