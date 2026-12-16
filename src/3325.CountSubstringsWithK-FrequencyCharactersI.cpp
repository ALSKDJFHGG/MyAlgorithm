#include <cassert>
#include <string>
/**
leetcode
3325. 字符至少出现 K 次的子字符串 I */
class Solution {
public:
    int numberOfSubstrings(std::string s, int k) {
        int length = s.size();
        int ans{}, left{};
        int cnt[26]{};
        for (int right{}; right < length; ++right) {
            ++cnt[s[right] - 'a'];
            while (cnt[s[right] - 'a'] >= k) {
                --cnt[s[left++] - 'a'];
            }
            ans += left;
        }
        return ans;
    }
};

Solution sl;

void test01() {
    std::string s = "abacb";
    int k = 2;
    bool res = sl.numberOfSubstrings(s, k) == 4;
    assert(res);
}

void test02() {
    std::string s = "abcde";
    int k = 1;
    bool res = sl.numberOfSubstrings(s, k) == 15;
    assert(res);
}

int main() {
    test01();
    test02();
}