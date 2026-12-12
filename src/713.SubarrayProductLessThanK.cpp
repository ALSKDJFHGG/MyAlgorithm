#include <cassert>
#include <vector>
/**
leetcode
713. 乘积小于 K 的子数组
*/
class Solution {
public:
    int numSubarrayProductLessThanK(std::vector<int>& nums, int k) {
        if (k <= 1) {
            return 0;
        }
        int length = nums.size();
        int curmul = 1;
        int left = 0;
        int count = 0;
        for (int right = 0; right < length; ++right) {
            curmul *= nums[right];
            while (curmul >= k) {
                curmul = curmul / nums[left++];
            }
            count += right - left + 1;
        }
        return count;
    }
};

int main() {
    std::vector<int> nums = {10, 5, 2, 6};
    int k = 100;
    Solution s;
    assert(s.numSubarrayProductLessThanK(nums, k) == 8);
    return 0;
}