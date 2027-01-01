class Solution {
public:
    string reversePrefix(string word, char ch) {
        // Approach 3
        int j = word.find(ch);
        int i=0;
        while(i<j){
            swap(word[i] , word[j]);
            i++;
            j--;
        }
        return word;

        // Approach 2 (Using STL) 
        // int idx = word.find(ch);
        // if(idx != string::npos){
        //     reverse(word.begin(), word.begin() + idx +1);
        // }
        // return word;

        // Approach 1 (Using stack)
        // stack<char> st;
        // bool found = false;
        // for(int i=0;i<word.size();i++){
        //     if(word[i] == ch){
        //         found = true;
        //         st.push(word[i]);
        //         break;
        //     }else st.push(word[i]);
        // }
        // if(!found) return word;
        // int i =0;
        // while(!st.empty()){
        //     word[i] = st.top();
        //     st.pop();
        //     i++;
        // }
        // return word;
    }
};
