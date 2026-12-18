#include "stdbool.h"

// bool canAliceWin(int n) {
//     if(n < 10 || (n >= 19 && n < 27) || (n >= 34 && n < 40) || (n >= 45 && n < 49)){
//         return false;
//     }

//     return true;
// }

bool canAliceWin(int n) {
    // 模拟法
    int count = 10;
    int turn = 0;

    while(n >= count){
        n = n - count;
        count--;
        turn++;
    }

    return turn % 2 == 1;
}

