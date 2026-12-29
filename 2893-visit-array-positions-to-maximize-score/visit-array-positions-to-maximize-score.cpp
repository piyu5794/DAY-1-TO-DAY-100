class Solution {
public:
    long long maxScore(vector<int>& nums, int x) {

        long long even = LLONG_MIN;
        long long odd = LLONG_MIN;

        if (nums[0] % 2 == 0)
            even = nums[0];
        else
            odd = nums[0];

        for (int i = 1; i < nums.size(); i++) {

            long long val = nums[i];

            if (val % 2 == 0) {
                even = max(even + val,
                           odd == LLONG_MIN ? LLONG_MIN : odd + val - x);
            }
            else {
                odd = max(odd + val,
                          even == LLONG_MIN ? LLONG_MIN : even + val - x);
            }
        }

        return max(even, odd);
    }
};