#include <cassert>
#include <limits>
#include <map>
#include <vector>
/**
leetcode
2762. 不间断子数组
 */
class Solution {
public:
    long long continuousSubarrays(std::vector<int>& nums) {
        std::map<int, int> cnt;
        int length = nums.size();
        int left = 0;
        long long ans = 0;
        for (int right{}; right < length; ++right) {
            ++cnt[nums[right]];
            while (cnt.rbegin()->first - cnt.begin()->first > 2) {
                if (--cnt[nums[left]] == 0) {
                    cnt.erase(nums[left++]);
                }
            }
            ans += right - left + 1;
        }
        return ans;
    }
};

int main() {
    Solution s;
    std::vector<int> nums = {5, 4, 2, 4};
    assert(s.continuousSubarrays(nums) == 8);
}