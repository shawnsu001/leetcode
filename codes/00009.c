#include <stdbool.h>
#include <string.h>

bool isPalindrome(int x) {
    char p[12];
    snprintf(p, sizeof(p), "%d", x);

    int j = strlen(p);
    for(int i = 0; i < j / 2; i++){
        if(p[i] != p[j - i - 1]){
            return false;
        }
    }

    return true;
}