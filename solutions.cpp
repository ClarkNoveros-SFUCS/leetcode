//Leetcode 1844

//every odd index i, replace digit s[i]
char shift(char c, int x){
    return c + x;
}
char* replaceDigits(char* s) {
    //only odd 
    int size = strlen(s);
    for(int i = 1; i < size; i+=2){
        char replace = shift(s[i-1], (s[i] - '0'));
        s[i] = replace;
    }

    return s;
}

// -----------

