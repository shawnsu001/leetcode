#include "stdbool.h"
bool isPrefixString(char* s, char** words, int wordsSize) {
    // s_len用于记录此时判断到字符数组s的位置
    int s_len = 0;
    int len = strlen(s);

    for(int i = 0; i < wordsSize; i++){
        int tmp = strlen(words[i]); 

        if(s_len + tmp > len){
            return false;
        }

        for(int j = 0; j < tmp; j++){
            if(s[j + s_len] != words[i][j]){
                return false;
            }
        }
        s_len = s_len + tmp;

        if(s_len == len){
        return true;
        }
    }
    return false;
}