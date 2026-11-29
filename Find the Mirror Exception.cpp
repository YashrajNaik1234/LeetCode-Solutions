class Solution {
public:
    int rev(int i){
        int x(0);
        while(i > 0){
            x *= 10; x += i % 10; i /= 10;
        }
        return x;
    }
    int findMirrorException(vector<int>& nums) {
        for(int i: nums){
            if(find(nums.begin(), nums.end() , rev(i)) == nums.end()) return i;
        }

        return -1;
    }
};
