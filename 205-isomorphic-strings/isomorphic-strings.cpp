class Solution {
public:
    bool isIsomorphic(string s, string t) {
    //    Approach 1 (my answer, but it uses 3 passes could have been done in 1 pass)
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