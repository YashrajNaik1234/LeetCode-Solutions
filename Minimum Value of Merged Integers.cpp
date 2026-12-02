class Solution {
public:
    int minMergedInteger(vector<int>& nums) {
        int res = INT_MAX;

        for(int i(1);i < nums.size();i += 2){
            res = min(res, ((nums[i] > 9) ? ((nums[i] > 99) ? ((nums[i] > 999) ? nums[i - 1] * 10000 : nums[i - 1] * 1000) : nums[i - 1] * 100) : nums[i - 1] * 10) + nums[i]);
        }

        return res;
    }
};
