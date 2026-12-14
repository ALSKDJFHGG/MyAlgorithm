#include <cassert>
#include <unordered_map>
#include <vector>
/**
leetcode
LCP 68. 美观的花束
 */
class Solution {
public:
    int beautifulBouquet(const std::vector<int>& flowers, int cnt) {
        std::unordered_map<int, int> map;
        int length = flowers.size();
        int ans{}, left{};
        for (int right{}; right < length; ++right) {
            ++map[flowers[right]];
            while (map[flowers[right]] > cnt) {
                if (--map[flowers[left]] == 0) {
                    map.erase(flowers[left]);
                }
                ++left;
            }
            ans += right - left + 1;
        }
        return ans;
    }
};

int main() {
    Solution s;
    assert(s.beautifulBouquet({1, 2, 3, 2}, 1) == 8);
    assert(s.beautifulBouquet({5, 3, 3, 3}, 2) == 8);
}