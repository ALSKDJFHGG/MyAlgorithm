#include <cassert>
#include <cstddef>
#include <iostream>
#include <vector>
/**
leetcode
2962. 统计最大元素出现至少 K 次的子数组
 */
class Solution {
public:
    long long countSubarrays(std::vector<int>& nums, int k) {
        int length = nums.size(), left{}, count{};
        std::size_t ans{};
        int maxNum = [&] () {
            int maxN = nums[0];
            for (int i{1}; i < length; ++i) {
                if (nums[i] > maxN) {
                    maxN = nums[i];
                }
            }
            return maxN;
        }();
        for (int right{}; right < length; ++right) {
            if (nums[right] == maxNum) {
                ++count;
            }
            while (count >= k) {
                if (nums[left++] == maxNum) {
                    --count;
                }
            }
            ans += static_cast<std::size_t>(left);
        }
        return ans;
    }
};

Solution sl;

void test01() {
    std::vector<int> nums = {1, 3, 2, 3, 3};
    int k = 2;
    assert(sl.countSubarrays(nums, k) == 6);
    // std::cout << sl.countSubarrays(nums, k) << '\n';
}

void test02() {
    std::vector<int> nums = {1, 4, 2, 1};
    int k = 3;
    assert(sl.countSubarrays(nums, k) == 0);
    // std::cout << sl.countSubarrays(nums, k) << '\n';
}

int main() {
    test01();
    test02();
}