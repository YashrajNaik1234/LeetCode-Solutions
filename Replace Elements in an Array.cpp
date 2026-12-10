class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> pos;
        for (int i = 0; i < n; ++i) pos[nums[i]] = i;

        for (auto op : operations) {
            nums[pos[op[0]]] = op[1];
            pos.erase(op[0]); pos[op[1]] = pos[op[0]];
        }

        return nums;
    }
};
