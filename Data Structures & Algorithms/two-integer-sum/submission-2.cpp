class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++) mp[nums[i]]=i;
        for(int i=0;i<n;i++){
            int x = target-nums[i];
            if(mp.find(x)!=mp.end() && mp[x]!=i) return {i,mp[x]};
        }
        return {0,1};
    }
};
