class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int cnt = 0;
        for(int i=0;i<tickets.size();i++){
            if(tickets[i] >= tickets[k]){
                if(i > k) cnt+= tickets[k] - 1;
                else cnt += tickets[k];
            }else{
                cnt += tickets[i];
            }
        }
        return cnt;
    }
};