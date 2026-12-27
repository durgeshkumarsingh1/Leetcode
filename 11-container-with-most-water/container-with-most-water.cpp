class Solution {
public:
    int maxArea(vector<int>& height) {
        int i=0;
        int j = height.size()-1;
        int max_area=0;
        while(i<j){
            int cur_max = min(height[i],height[j]) * (j-i);
            if(max_area < cur_max) max_area = cur_max;
            // max_area = max(max_area,cur_max);

            if(height[i] < height[j]) i++;
            else j--;
        }
        return max_area;
    }
};