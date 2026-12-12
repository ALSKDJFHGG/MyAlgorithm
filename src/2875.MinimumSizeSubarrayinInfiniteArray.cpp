#include <algorithm>
#include <cassert>
#include <cstddef>
#include <numeric>
#include <vector>
using namespace std;
/**
leetcode
2875. 无限数组的最短子数组
 */
class Solution {
public:
    int minSizeSubarray(vector<int>&& nums, int target) {
        size_t total = reduce(nums.begin(), nums.end(), 0LL);
        vector<int> newNums{nums};
        newNums.insert(newNums.end(), nums.begin(), nums.end());
        size_t length{(size_t)newNums.size()}, ans{length}, sum{}, left{};
        for (size_t i{}; i < length; ++i) {
            sum += newNums[i];
            while (sum > target % total) {
                sum -= newNums[left++];
            }
            if (sum == target % total) {
                ans = min(ans, i - left + 1);
            }
        }
        return ans == length ? -1 : ans + target / total * length / 2;
    }
};

int main() {
    Solution s;
    assert(s.minSizeSubarray({1, 2, 3}, 5) == 2);
    assert(s.minSizeSubarray({1, 1, 1, 2, 3}, 4) == 2);
    assert(s.minSizeSubarray({1,2,2,2,1,2,1,2,1,2,1}, 83) == 53);
}