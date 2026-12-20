class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        int n=strs.size();
        if(n==0) return ans;
        if(n==1){
            string s = strs[0];
            ans.push_back({s});
            return ans;
        }
        unordered_map<string,vector<string>> mp;
        for(int i=0;i<n;i++){
            string s=strs[i];
            sort(s.begin(),s.end());
            mp[s].push_back(strs[i]);
        }
        for(auto x:mp){
            ans.push_back(x.second);
        }
        return ans;
    }
};
