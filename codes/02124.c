#include <stdbool.h>

bool checkString(char* s) {
    int n = strlen(s);
    // 判断字符串数组中有没有 'ba';
    for(int i = 0; i < n; i++){
        if(s[i] == 'b' && s[i + 1] == 'a'){
            return false;
        }
    }

    return true;

    // 或者直接调用函数
    // return strstr(s, "ba") == NULL; 
}