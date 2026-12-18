#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>
/**
leetcode
992. K 个不同整数的子数组
*/
class Solution {

    static constexpr int N = 2 * 10e4 + 1;

public:
    int subarraysWithKDistinct(std::vector<int>& nums, int k) {
        std::unordered_map<int, int> map1, map2;
        int left1{}, left2{};
        int ans{};
        int length = nums.size();
        for (int right{}; right < length; ++right) {
            ++map1[nums[right]];
            ++map2[nums[right]];
            while (map1.size() >= k) {
                if (--map1[nums[left1]] == 0) {
                    map1.erase(nums[left1]);
                }
                ++left1;
            }

            while (map2.size() > k) {
                if (--map2[nums[left2]] == 0) {
                    map2.erase(nums[left2]);
                }
                ++left2;
            }
            ans += left1 - left2;
        }
        return ans;
    }
};

Solution sl;

void test01() {
    std::vector<int> nums = {1, 2, 1, 2, 3};
    int k = 2;
    auto r = sl.subarraysWithKDistinct(nums, k);
    std::cout << r << '\n';
    bool res = r == 7;
    assert(res);
}

void test02() {
    std::vector<int> nums = {1, 2, 1, 3, 4};
    int k = 3;
    auto r = sl.subarraysWithKDistinct(nums, k);
    std::cout << r << '\n';
    bool res = r == 3;
    assert(res);
}

int main() {
    test01();
    test02();
}