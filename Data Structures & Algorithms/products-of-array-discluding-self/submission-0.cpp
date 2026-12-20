class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
    
        vector<int> lastpro(n);
        lastpro[0]=1;
        int pro = 1;
        for(int i=1;i<n;i++){
            pro*=nums[i-1];
            lastpro[i] = pro;
        }
        vector<int> nextpro(n);
        pro=1;
        nextpro[n-1] = 1;
        for(int i=n-2;i>=0;i--){
            pro *= nums[i+1];
            nextpro[i] = pro;
        }

        for(int i=0;i<n;i++){
            nums[i] = nextpro[i]*lastpro[i];
        }

        return nums;
    }
};
