class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        for(int i=1; i<=n-1; i+=2){
            int x = s[i]-'0';
            s[i]=s[i-1] + x;
        }
        return s;
    }
};