class Solution {
public:
    string reversePrefix(string word, char ch) {
        stack<char> st;
        bool found = false;
        for(int i=0;i<word.size();i++){
            if(word[i] == ch){
                found = true;
                st.push(word[i]);
                break;
            }else st.push(word[i]);
        }
        if(!found) return word;
        int i =0;
        while(!st.empty()){
            word[i] = st.top();
            st.pop();
            i++;
        }
        return word;
    }
};