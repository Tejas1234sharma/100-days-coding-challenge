#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        return sumOfExtremes(nums, true) - sumOfExtremes(nums, false);
    }

private:
    long long sumOfExtremes(const vector<int>& nums, bool wantMax) {
        int n = nums.size();
        long long total = 0;
        stack<int> st;

        for (int i = 0; i <= n; ++i) {
            while (!st.empty() &&
                   (i == n || (wantMax ? nums[st.top()] < nums[i]
                                       : nums[st.top()] > nums[i]))) {
                int j = st.top();
                st.pop();
                int left = st.empty() ? -1 : st.top();
                long long leftCount = j - left;
                long long rightCount = i - j;
                total += (long long)nums[j] * leftCount * rightCount;
            }
            if (i < n) st.push(i);
        }
        return total;
    }
};
