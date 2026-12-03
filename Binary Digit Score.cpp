class Solution {
public:
    int fun(int n){
        int x(0);
        while(n > 0){
            x += n % 2;  n /= 2;
        }

        return x;
    }
    int calculateScore(int a, int b) {
        int s1(fun(a)), s2(fun(b));
        return (s1 >= s2) ? s1 * s2 : s2 / s1;
    }
};
