#include <cassert>
#include <vector>
/**
leetcode
1248. 统计「优美子数组」
 */
class Solution {
public:
    int numberOfSubarrays(std::vector<int>& nums, int k) {
        int length = nums.size();
        int ans{};
        int left1{}, left2{}, count1{}, count2{};
        for (int right{}; right < length; ++right) {
            if (nums[right] % 2 == 1) {
                ++count1;
                ++count2;
            }
            while (count1 >= k) {
                if (nums[left1++] % 2 == 1) {
                    --count1;
                }
            }
            while (count2 > k) {
                if (nums[left2++] % 2 == 1) {
                    --count2;
                }
            }
            ans += left1 - left2;
        }
        return ans;
    }
};

Solution sl;

void test01() {
    std::vector<int> nums = {1, 1, 2, 1, 1};
    int k = 3;
    auto r = sl.numberOfSubarrays(nums, k);
    bool res = r == 2;
    assert(res);
}
void test02() {
  std::vector<int> nums = {2, 4, 6};
  int k = 1;
  auto r = sl.numberOfSubarrays(nums, k);
  bool res = r == 0;
  assert(res);
}
void test03() {
  std::vector<int> nums = {2, 2, 2, 1, 2, 2, 1, 2, 2, 2};
  int k = 2;
  auto r = sl.numberOfSubarrays(nums, k);
  bool res = r == 16;
  assert(res);
}
int main() {
    test01();
    test02();
    test03();
}