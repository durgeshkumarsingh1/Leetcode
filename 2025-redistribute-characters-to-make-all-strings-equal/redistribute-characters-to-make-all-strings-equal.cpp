class Solution {
public:
    bool makeEqual(vector<string>& words) {
        vector<int> freq(26,0);
        for(int i=0;i<words.size();i++){
            for(int j=0;j<words[i].size();j++){
                freq[words[i][j] - 'a']++;
            }
        }
        int need = words.size();
        for(auto &x : freq){
            if(x%need != 0) return false;
        }
        return true;
    }
};