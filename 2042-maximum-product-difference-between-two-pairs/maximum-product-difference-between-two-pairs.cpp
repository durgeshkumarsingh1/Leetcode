class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        int max_largest = 0, min_largest = INT_MAX;
        int max_secondLargest = 0, min_secondLargest = INT_MAX;
        for(int i=0;i<nums.size();i++){
            if(nums[i] > max_largest){
                max_secondLargest = max_largest;
                max_largest = nums[i];
            }else if(nums[i] > max_secondLargest){
                max_secondLargest = nums[i];
            }

            if(nums[i] < min_largest){
                min_secondLargest = min_largest;
                min_largest = nums[i];
            }else if(nums[i] < min_secondLargest){
                    min_secondLargest = nums[i];
            }
        }
        return (max_largest * max_secondLargest) - (min_largest * min_secondLargest);
    }
};