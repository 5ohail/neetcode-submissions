class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxWater = 0;
        int left = 0, right = heights.size()-1;
        while(left<right){
            int minHeight = min(heights[left],heights[right]);
            maxWater = max(minHeight * (right-left),maxWater);
            if(heights[left] == minHeight){
                left++;
            }
            else{
                right--;
            }
        }
        return maxWater;
    }
};
