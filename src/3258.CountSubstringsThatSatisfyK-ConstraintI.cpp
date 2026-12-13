#include <cassert>
#include <iostream>
#include <string>
/**
leetcode
3258. 统计满足 K 约束的子字符串数量 I
 */

void print(std::string s, int l, int r) {
    for (int i = l; i < r; ++i) {
        std::cout << s[i];
    }
    std::cout <<'\n';
}

class Solution {
public:
    int countKConstraintSubstrings(std::string s, int k) {
        int left = 0, length = s.size(), cnt[2]{};
        int ans = 0;
        for (int right{}; right < length; ++right) {
            ++cnt[s[right] & 1];
            while (cnt[0] > k && cnt[1] > k) {
                --cnt[s[left++] & 1];
            }
            ans += right - left + 1;
        }
        return ans;
    }
};

int main() {
    Solution s;
    int r = s.countKConstraintSubstrings("10101", 1);
    std::cout << r << '\n';
    assert(s.countKConstraintSubstrings("10101", 1) == 12);
}