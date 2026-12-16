#include <cassert>
#include <iostream>
#include <unordered_map>
#include <vector>
/**
leetcode
2799. 统计完全子数组的数目
 */
class Solution {
public:
    int countCompleteSubarrays(std::vector<int>& nums) {
        int length = nums.size();
        int count{}, ans{}, left{};
        std::unordered_map<int, int> map;
        for (auto& n : nums) {
            ++map[n];
        }
        count = map.size();
        map.clear();
        for (auto& c : nums) {
            ++map[c];
            while (map.size() >= count) {
                if (--map[nums[left]] == 0) {
                    map.erase(nums[left]);
                }
                ++left;
            }
            ans += left;
        }
        return ans;
    }
};

Solution sl;

void test01() {
    std::vector<int> nums = {1, 3, 1, 2, 2};
    int n = sl.countCompleteSubarrays(nums);
    std::cout << n << '\n';
    bool res = n == 4;
    assert(res);
}


void test02() {
    std::vector<int> nums = {5, 5, 5, 5};
    int n = sl.countCompleteSubarrays(nums);
    std::cout << n << '\n';
    bool res = n == 10;
    assert(res);
}

int main() {
    // test01();
    test02();
}