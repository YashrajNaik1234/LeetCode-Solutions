class Solution {
public:
    int digitSum(int x) {
        int sum = 0;

        while (x > 0) {
            sum += x % 10; x /= 10;
        }

        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n(nums.size());
        unordered_map<int, long long> freq;
        long long ans(0);

        for(int j(d);j < n;j++){
            freq[digitSum(nums[j - d])]++;
            ans += freq[digitSum(nums[j])];
        }

        return ans;
    }
};
