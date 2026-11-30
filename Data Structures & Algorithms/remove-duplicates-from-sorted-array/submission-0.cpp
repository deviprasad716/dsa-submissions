class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int> unique;
        vector<int> ans;
        for(int i=0; i<nums.size();i++){
            unique.insert(nums[i]);
        }
        int idx=0;
        for(const auto &el:unique){
            nums[idx]=el;
            idx++;
        }
        return unique.size();
    }
};