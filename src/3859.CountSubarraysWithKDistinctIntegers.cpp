#include <cassert>
#include <cstddef>
#include <iostream>
#include <unordered_map>
#include <vector>
/**
leetcode
3859. 统计包含 K 个不同整数的子数组
*/
class Solution {
public:
    long long countSubarrays(std::vector<int>& nums, int k, int m) {
        int length = nums.size();
        auto cal = [&](int input) {
            std::unordered_map<int, int> map;
            std::size_t ans{};
            int left{}, count{};
            for (auto& n : nums) {
                ++map[n];
                if (map[n] == m) {
                    ++count;
                }
                while (map.size() >= input && count >= k) {
                    if (map[nums[left]] == m) {
                        --count;
                    }
                    if (--map[nums[left]] == 0) {
                        map.erase(nums[left]);
                    }
                    ++left;
                }
                ans += static_cast<std::size_t>(left);
            }
            return ans;
        };
        return cal(k) - cal(k + 1);
    }
};

Solution sl;

void test01() {
    std::vector<int> nums = {1, 2, 1, 2, 2};
    int k = 2;
    int m = 2;
    auto res = sl.countSubarrays(nums, k, m);
    std::cout << res << '\n';
    bool r = res == 2;
    assert(r);
}

int main() {
    test01();
}