#include <cassert>
#include <iostream>
#include <string>
#include <unordered_map>
/**
leetcode
2062. 统计字符串中的元音子字符串
 */
class Solution {
    const static constexpr std::string y = "aeiou";
public:

    bool check(const char& c) {
        for (auto& a: y) {
            if (a == c) {
                return true;
            }
        }
        return false;
    }

    int countVowelSubstrings(std::string word) {
        int length = word.size();
        int ans{};
        int left{}, start{};
        std::unordered_map<char, int> map;
        for (int right{}; right < length; ++right) {
            if (!check(word[right])) {
                map.clear();
                left = start = right + 1;
                continue;
            }
            ++map[word[right]];
            while (map.size() == 5) {
                if (--map[word[left]] == 0) {
                    map.erase(word[left]);
                }
                ++left;
            }
            ans += left - start;
        }
        return ans;
    }
};

Solution sl;

void test01() {
    std::string word = "aeiouu";
    int res = sl.countVowelSubstrings(word);
    bool b = res == 2;
    std::cout << res << '\n';;
    assert(b);
}

int main() {
    test01();
}