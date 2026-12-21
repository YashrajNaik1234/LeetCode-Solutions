class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int arr[26] = {0};

        for (int i = 0; i < word.size(); i++) arr[word[i] - 'a']++;

        int ans = 0;
        for (int i = 0; i < chars.size(); i++) {
            ans += min(arr[chars[i] - 'a'], limits[i]);
        }

        return ans;
    }
};
