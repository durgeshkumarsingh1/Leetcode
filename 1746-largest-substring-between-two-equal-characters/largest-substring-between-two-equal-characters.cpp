class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        unordered_map<char , int> map;
        for(int i=0;i<s.size();i++){
            auto it = map.find(s[i]);
            if(it == map.end()){
                map[s[i]] = i;
            }
        }
        int result = -1;
        for(int i=0;i<s.size();i++){
            int idx = -1;
            auto it = map.find(s[i]);
            if(it != map.end()){
                idx = it->second; 
            }
            result = max(result , i-idx-1 );
        }
        return result;
    }
};