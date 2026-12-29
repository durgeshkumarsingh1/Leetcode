class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        // Approach 3
        vector<int> x(1001,0);
        vector<int> ans;
        for(int i=0;i<nums1.size();i++){
            x[nums1[i]] = 1;
        }
        for(int i=0;i<nums2.size();i++){
            if(x[nums2[i]] == 1){
                ans.push_back(nums2[i]);
                x[nums2[i]] = 0;
            }
        }
        return ans;

        // Approach 2
        // unordered_set<int> ans;
        // vector<int> x(1001 , 0);
        // for(int i=0;i<nums1.size();i++){
        //     x[nums1[i]]++;
        // }
        // for(int i=0;i<nums2.size();i++){
        //     if(x[nums2[i]] >= 1){
        //         ans.insert(nums2[i]);
        //     }
        // }
        // return vector<int>(ans.begin() , ans.end());
        
        
        // Approach 1
        // vector<int> x(1001 , 0);
        // vector<int> y(1001 , 0);
        // for(int i=0;i<nums1.size();i++){
        //     x[nums1[i]]++;
        // }
        // for(int i=0;i<nums2.size();i++){
        //     y[nums2[i]]++;
        // }
        // vector<int> ans;
        // for(int i=0;i<1001;i++){
        //     if(x[i] >= 1 && y[i] >=1){
        //         ans.push_back(i);
        //     }
        // }
        // return ans;
    }
};
