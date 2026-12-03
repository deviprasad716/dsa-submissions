class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxWater=-1;
        int left=0;
        int right=heights.size()-1;
        while(left<right){
            int currWater=min(heights[left],heights[right])*(right-left);
            if(currWater>maxWater) maxWater=currWater;
            if(heights[left]<heights[right]) left++;
            else right--;
        }

        return maxWater;
    }
};
