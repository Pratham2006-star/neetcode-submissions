class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;
        sort(nums.begin(),nums.end());
        int count = 1;
        int mx = 1;
        for(int i=1;i<n;i++){
        if(nums[i-1]==nums[i]) continue;
        if(nums[i-1]+1 == nums[i]) mx++;
        if(nums[i-1]+1 != nums[i]) mx = 1;
        count = max(mx,count);
        }
        return count;
    }
};
