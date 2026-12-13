char* replaceDigits(char* s) {
    int len = strlen(s);
    
    for(int i = 1; i < len; i = i + 2){
        s[i] = (char)((int)s[i-1] + (s[i] - '0'));
    }

    return s;
    
}