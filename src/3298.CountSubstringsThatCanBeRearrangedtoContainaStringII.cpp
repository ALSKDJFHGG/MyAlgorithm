#include <cassert>
#include <cstddef>
#include <iostream>
#include <string>
/**
leetcode
3298. 统计重新排列后包含另一个字符串的子字符串数目 II
TODO 优化
 */
class Solution {
public:

    bool check(
        int map[], int match[]) {
        for (int i{}; i < 26; ++i) {
            if (match[i]) {
                if (map[i] < match[i]) {
                    return false;
                }
            }
        }
        return true;
    }

    long long validSubstringCount(std::string word1, std::string word2) {
        int map[26]{}, matchMap[26]{};
        int left{};
        std::size_t ans{}; 
        for (auto& w : word2) {
            ++matchMap[w - 'a'];
        }
        for (auto& w : word1) {
            ++map[w - 'a'];
            while (check(map, matchMap)) {
                --map[word1[left++] - 'a'];
            }
            ans += static_cast<std::size_t>(left);
        }
        return ans;
    }
};

Solution sl;

void test01() {
    std::string word1 = "bcca";
    std::string word2 = "abc";
    auto r = sl.validSubstringCount(word1, word2);
    std::cout << "r: " << r << '\n';
    bool res = r == 1;
    assert(res);
}

void test02() {
    std::string word1 = "abcabc";
    std::string word2 = "abc";
    auto r = sl.validSubstringCount(word1, word2);
    std::cout << "r: " << r << '\n';
    bool res = r == 10;
    assert(res);
}

void test03() {
    std::string word1 = "abcabc";
    std::string word2 = "aaabc";
    auto r = sl.validSubstringCount(word1, word2);
    std::cout << "r: " << r << '\n';
    bool res = r == 0;
    assert(res);
}

int main() {
    test01();
    test02();
    test03();
}