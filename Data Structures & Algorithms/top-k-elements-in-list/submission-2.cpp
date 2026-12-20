class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> mp;
        for(auto x:nums) mp[x]++;
        vector<pair<int,int>> v(mp.begin(), mp.end());

        sort(v.begin(), v.end(), [](auto &a, auto &b) {
        return a.second > b.second;
        });
        vector<int> ans;
        int z=0;
        for(auto x:v){
            if(z==k) break;
            ans.push_back(x.first);
            z++;
        }
        
        return ans;
    }
};
