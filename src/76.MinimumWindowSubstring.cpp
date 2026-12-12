#include <cassert>
#include <numeric>
#include <string>
#include <unordered_map>
using namespace std;
/**
leetcode
TODO 76. 最小覆盖子串
 */
class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> need, have;
        // 统计需要的字符串
        for (auto& sChar : t) {
            ++need[sChar];
        }
        int match = 0, left = 0, minLen = s.size() + 1, startIdx = -1;
        int length = s.size();
        for (int right{}; right < length; ++right) {
            char c = s[right];
            // 将匹配字符串添加进去
            if (need.count(c)) {
                ++have[c];
                if (have[c] == need[c]) {
                    ++match;
                }
            }
            // 如果符合字串
            while (match == need.size()) {
                // 判断当前字串是否为最小
                int curlen = right - left + 1;
                if (curlen < minLen) {
                    minLen = curlen;
                    startIdx = left;
                }
                // 缩减左侧
                char lc = s[left];
                if (need.count(lc)) {
                    if (have[lc] == need[lc]) {
                        --match;
                    }
                    --have[lc];
                }
                ++left;
            }
        }
        return startIdx == -1 ? "" : s.substr(startIdx, minLen);
    }
};

int main() {
    Solution so;
    string s = "ADOBECODEBANC";
    string t = "ABC";
    assert(so.minWindow(s, t) == "BANC");
}