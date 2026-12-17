#include <cassert>
#include <iostream>
#include <vector>
/**
leetcode
930. 和相同的二元子数组
 */
class Solution {
public:
    int numSubarraysWithSum(std::vector<int>& nums, int goal) {
        int left1{}, left2{};
        int sum1{}, sum2{};
        int length = nums.size(), ans{};
        for (int right{}; right < length; ++right) {
            sum1 += nums[right];
            sum2 += nums[right];

            while (left1 <= right && sum1 >= goal) {
                sum1 -= nums[left1++];
            }
            while (sum2 > goal) {
                sum2 -= nums[left2++];
            }

            ans += left1 - left2;
        }
        return ans;
    }
};

Solution sl;

void test01() {
    std::vector<int> nums = {1, 0, 1, 0, 1};
    int goal = 2;
    auto r = sl.numSubarraysWithSum(nums, goal);
    std::cout << r << '\n';
    bool res = r == 4;
    assert(res);
}

void test02() {
    std::vector<int> nums = {0, 0, 0, 0, 0};
    int goal = 0;
    auto r = sl.numSubarraysWithSum(nums, goal);
    std::cout << r << '\n';
    bool res = r == 15;
    assert(res);
}
int main() {
    test01();
    test02();
}