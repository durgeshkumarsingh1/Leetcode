class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char , char> x;
        unordered_set<char> seen;
        for(int i=0;i<s.size();i++){
                x[s[i]] = t[i];
        }
        
        for(const auto &[key, val] : x){
            if(!seen.insert(val).second){
                return false;
            }
        }
        string ans = "";
        for(int i=0;i<s.size();i++){
            auto it = x.find(s[i]);
            ans.push_back(it->second);
        }
        return t==ans;
    }
};