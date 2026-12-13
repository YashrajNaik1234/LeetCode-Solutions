class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int mx = *max_element(nums.begin(),nums.end());
        vector<bool> prime(mx + 1, 1);
        prime[0] = 0; prime[1] = 0;
        for(int i(2);i * i <= mx;i++){
            if(prime[i]) for(int j(i * i);j <= mx;j += i) prime[j] = 0;
        }
        
        int n(nums.size()), ans(1);
        vector<int> dp(n , 1);

        for(int i(0);i < n;i++){
            for(int j(0);j < i;j++){
                if(prime[abs(nums[i] - nums[j])]) dp[i] = max(dp[i], dp[j] + 1);
            }
            ans = max(ans, dp[i]);
        }

        return ans;
    }
};
