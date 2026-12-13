class Solution {
public:
    string replaceDigits(string s) {
        int i = 1;
        int val = s[i]-'0';
        while(i<=s.size()){
            int num = s[i]-'0';
            char sum = s[i-1]+num;
            s[i]=sum;
            i+=2;
        }
        return s;
    }
};