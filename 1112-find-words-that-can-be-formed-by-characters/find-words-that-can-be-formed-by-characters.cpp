class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        unordered_map<char, int> charCount;
        int cnt = 0;
        for(char &c: chars){
            charCount[c]++;
        }
        for(int i=0;i<words.size();i++){
            unordered_map<char, int> wordCount;
            for(char &s: words[i]){
                wordCount[s]++;
            }
            bool can = true;
            for(auto &[ch, count]: wordCount){
                if(charCount[ch] < count){
                    can = false;
                    break;
                }
            }
                if(can){
                    cnt += words[i].length();
                }

        }
        return cnt;
    }
};