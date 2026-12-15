#include <cassert>
#include <string>
/**
lsstcode
1358. 包含所有三种字符的子字符串数目
 */
class Solution {
public:
    int numberOfSubstrings(std::string s) {
        int cnt[3]{};
        int ans{}, left{};
        for (auto& c : s) {
            ++cnt['c' - c];
            while (cnt[0] && cnt[1] && cnt[2]) {
                --cnt['c' - s[left++]];
            }
            ans += left;
        }
        return ans;
    }
};

Solution sl;

void test1() {
    std::string s = "abcabc";
    assert(sl.numberOfSubstrings(s) == 10);
}

void test2() {
    std::string s = "aaacb";
    assert(sl.numberOfSubstrings(s) == 3);
}

void test3() {
    std::string s = "abc";
    assert(sl.numberOfSubstrings(s) == 1);
}

int main() {
    test1();
    test2();
    test3();
}