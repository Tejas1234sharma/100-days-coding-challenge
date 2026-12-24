class Solution {
public:
    int bulbSwitch(int n) {
        long long r = sqrt((long double)n);
        while ((r + 1) * (r + 1) <= n) ++r;
        while (r * r > n) --r;
        return (int)r;
    }
};
