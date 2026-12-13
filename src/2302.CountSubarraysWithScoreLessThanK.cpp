#include <cassert>
#include <cstddef>
#include <iostream>
#include <vector>
/**
leetcode
2302. 统计得分小于 K 的子数组数目 */
class Solution {
public:
    long long countSubarrays(std::vector<int>& nums, long long k) {
        std::size_t ans{}, left{}, length{nums.size()}, currentNum{}, currentLen{};
        for (int right{}; right < length; ++right) {
            currentNum += nums[right];
            currentLen = right - left + 1;
            while (currentLen * currentNum >= k) {
                currentNum -= nums[left++];
                --currentLen;
            }
            ans += currentLen;
        }
        return ans;
    }
};

int main() {
    Solution s;
    std::vector<int> nums = {2, 1, 4, 3, 5};
    long long k = 10LL;
    auto r = s.countSubarrays(nums, k);
    std::cout << "res: " << r << '\n';
    assert(s.countSubarrays(nums, k) == 6);
}