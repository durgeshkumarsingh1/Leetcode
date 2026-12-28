class Solution {
public:
    int maxScore(string s) {
        int ones = 0;
        int zeroes = 0;
        for(int i=0;i<s.size();++i){
            if(s[i] == '1') ones++;
            else zeroes++;
        }

        int maxCnt = 0;
        int temp = 0;
        for(int i=0;i<s.size()-1;i++){
            if(s[i] == '0'){
                temp++;
            }else{
                ones--;
            }
           maxCnt =  max(maxCnt,temp + ones);
        }
        return maxCnt;
    }
};