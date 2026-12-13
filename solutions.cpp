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
//Leetcode 3732
//abs() to check for abs val.

long long maxProduct(int* nums, int numsSize) {
    long biggest = 0;
    long second_biggest = 0;
    
    for(int i = 0; i < numsSize; i++){
        if(abs(nums[i]) > biggest){
            second_biggest = biggest;
            biggest = abs(nums[i]);
        }
        else if(abs(nums[i]) > second_biggest){
            second_biggest = abs(nums[i]);
        }
    }

    return (biggest * second_biggest * pow(10,5));
}

// -------
