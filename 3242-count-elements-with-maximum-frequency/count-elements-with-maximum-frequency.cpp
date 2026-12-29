class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int , int> freq;
        int maxFreq = 0;
        for(int i=0;i<nums.size();i++){
            auto it = freq.find(nums[i]);
            if(it != freq.end()){
                it->second++;
                maxFreq = max(maxFreq , it->second);
            }else{
                freq[nums[i]] = 1;
                maxFreq = max(maxFreq ,1);
                
            }
        }
        int ans = 0;
        for(const auto &[num , count] : freq){
            if(count == maxFreq) ans+= maxFreq;
        }
        return ans;
    }
};