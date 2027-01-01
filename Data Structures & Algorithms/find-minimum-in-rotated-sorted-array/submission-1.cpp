class Solution {
public:
    int findMin(vector<int> &nums) {
        int i=1;
        while(i<nums.size() && nums[i]>nums[i-1]) i++;
        if(i>=nums.size()) return nums[0];
        return nums[i];
    }
};
