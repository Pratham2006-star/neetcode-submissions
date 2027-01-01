class Solution {
public:
    long long Totaltime(vector<int>& p, int b){
        long long ans = 0;
        for(auto x:p){
            if(x<=b) ans+=1;
            else{
            ans += x/b;
            if(x%b != 0) ans+=1;
            }
        }
        return ans;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int ans = INT_MAX;
        int mx = -1;
        for(auto x:piles){
            if(x>mx) mx=x;
        }
        int low = 1, high = mx;
        while(low <= high){
            int mid = low + (high - low)/2;
            if(Totaltime(piles, mid) <= h){
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};