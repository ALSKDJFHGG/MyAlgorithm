#include <cassert>
#include <cstddef>
#include <iostream>
#include <unordered_map>
#include <vector>
/**
leetcode
2537. 统计好子数组的数目
 */
class Solution {
public:
    long long countGood(std::vector<int>& nums, int k) {
        int length = nums.size();
        std::size_t ans{}, count{};
        int left{};
        std::unordered_map<int, int> map;
        for (int right{}; right < length; ++right) {
            int rN = nums[right];
            if (map.find(rN) != map.end()) {
                count += static_cast<std::size_t>(map[rN]);
            }
            ++map[rN];
            while (count >= k) {
                int lN = nums[left];
                if (--map[lN] > 0) {
                    count -= static_cast<std::size_t>(map[lN]);
                }
                if (map[lN] == 0) {
                    map.erase(lN);
                }
                ++left;
            }
            ans += static_cast<std::size_t>(left);
        }
        return ans;
    }
};

Solution sl;

void test01() {
    std::vector<int> nums = {1, 1, 1, 1, 1};
    int k = 10;
    auto r = sl.countGood(nums, k);
    std::cout << r << '\n';
    assert(r == 1);
}

void test02() {
  std::vector<int> nums = {3, 1, 4, 3, 2, 2, 4};
  int k = 2;
  auto r = sl.countGood(nums, k);
  std::cout << r << '\n';
  assert(r == 4);
}

int main() {
    test01();
    test02();
}