int reverseDegree(char* s) {
    long long sum = 0;
    int i = 0;

    while(s[i] != '\0'){
        int tmp = 0;
        tmp = 27 - ((int)s[i] - 96);
        sum = sum + tmp * (i + 1);
        i = i + 1;
    }

    return sum;
}