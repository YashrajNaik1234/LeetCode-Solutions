class Solution {
public:
    int minRotations(string s) {
        int n = s.size(), ans = 0, cur = 0;

        for (int i = 0; i < n; i++) {
            int digit = s[i] - '0';
            int diff = abs(cur - digit);
            ans += min(diff, 10 - diff);
            cur = digit;
        }

        return ans;
    }
};
