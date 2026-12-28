class Solution {
public:
    int minOperations(string s) {
        int n = s.size();
        int oddOnes = 0;
        int evenOnes = 0;
        for(int i=0;i<n;i++){
            if(s[i] == '1'){
                if((i+1)%2 == 0) evenOnes++;
                else oddOnes++;
            }
        }

        int target10 = ((n+1)/2 - oddOnes) + evenOnes;
        int target01 = ((n)/2 - evenOnes) + oddOnes;
        return min(target10 , target01);
    }
};