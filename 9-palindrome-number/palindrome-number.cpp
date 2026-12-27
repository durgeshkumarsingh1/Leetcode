class Solution {
public:
    bool isPalindrome(int x) {
        string s = to_string(x);
        string y=s;
        for(int i=0;i<s.length();i++){
            y[i] = s[s.length()-i-1];
        }
        return s==y;
    }
};