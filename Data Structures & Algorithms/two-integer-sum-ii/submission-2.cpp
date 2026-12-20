class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                while(nums[i]==nums[j] && nums[i]+nums[j]!=target){ 
                    i=j;
                    continue;}
                if(nums[i]+nums[j]>target) break;
                if(nums[i]+nums[j]==target) return {i+1,j+1};
            }
        }
        return {-1,-1};
    }
};
