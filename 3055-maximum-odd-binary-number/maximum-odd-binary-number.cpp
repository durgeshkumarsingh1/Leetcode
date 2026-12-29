class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int cnt = 0;
        for(int i=0;i<s.size();i++){
            if(s[i] == '1') cnt++;
        }
        string ans = "";
        for(int i=0;i<s.size()-1;i++){
            if(cnt == 1){
                ans.push_back('0');
            }else{
                ans.push_back('1');
                cnt--;
            }
        }
        ans.push_back('1');
        return ans;
    }
};