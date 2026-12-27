class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        int smallest = INT_MAX, secondsmallest = INT_MAX;
        for(int i=0;i<prices.size();i++){
            if(prices[i] < smallest){
                secondsmallest = smallest;
                smallest = prices[i];
            }else if(prices[i] < secondsmallest){
                secondsmallest = prices[i];
            }
        }
        if(money - (smallest + secondsmallest) > -1) return money - (smallest + secondsmallest); 
        return money;
    }
};