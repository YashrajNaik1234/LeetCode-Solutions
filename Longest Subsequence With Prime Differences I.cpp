class Solution {
public:
    bool isPrime(int n) {
        if (n <= 1) return false;

        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) return false;
        }

        return true;
    }

    int longestGoodSubsequence(vector<int>& nums) {
        int n(nums.size()), ans(1);
        vector<int> dp(n , 1);

        for(int i(0);i < n;i++){
            for(int j(0);j < i;j++){
                if(isPrime(i - j)) dp[i] = max(dp[i], dp[j] + 1);
            }
            ans = max(ans, dp[i]);
        }

        return ans;
    }
};
