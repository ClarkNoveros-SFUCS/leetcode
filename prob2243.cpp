#include<iostream>
#include<string>
#include<vector>

using namespace std;

int main(void){
    string s = "11111222223";
    int k = 3;

    vector<string> group1(k);
    int len = s.length();
    int count = 0;
    int chunks = len / k;
    
    for(size_t i = 0; i < len; i++){
        for(int j = 0; j < k; j++){
            group1[count][j] = s[i];
        }
        count++;
    }

    for(int i = 0; i < chunks; i++){
        for(int j = 0; j < k; j++){
            cout << group1[i][j] << endl;
        }
    }
    

    return 0;
}