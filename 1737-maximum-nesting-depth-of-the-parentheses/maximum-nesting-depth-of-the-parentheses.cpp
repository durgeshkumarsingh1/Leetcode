class Solution {
public:
    int maxDepth(string s) {
        // stack<char> st;
        int m = 0;
        int cnt = 0;
        for(auto &ch : s){
            if(ch == '('){
                cnt++;
                m = max(m , cnt);
            }else if(ch == ')'){
                cnt--;
            }
        }
        return m;
    }
};