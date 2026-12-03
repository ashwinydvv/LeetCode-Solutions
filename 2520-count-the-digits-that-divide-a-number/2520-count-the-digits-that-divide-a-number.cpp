class Solution {
public:
    int countDigits(int num) {
        string s = to_string(num);
        int i=0;
        int n = s.size()-1;
        int count = 0;
        for(int i=0; i<=n; i++){
            int digit = s[i]-'0';
            if(num % digit == 0){
                count++;
            }
        }
        return count;
    }
};