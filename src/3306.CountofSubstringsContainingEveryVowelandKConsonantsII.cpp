#include <cassert>
#include <cstddef>
#include <iostream>
#include <string>
#include <unordered_map>
/**
leetcode
3306. 元音辅音字符串计数 II
*/
class Solution {

    static constexpr std::string Y = "aeiou";

    bool checkIsY(const char& c) {
        for (auto& y : Y) {
            if (y == c) {
                return true;
            }
        }
        return false;
    }

public:
    long long countOfSubstrings(std::string word, int k) {
        std::unordered_map<char, int> map1;
        std::unordered_map<char, int> map2;
        std::size_t ans{};
        int left1{}, left2{};
        int count1{}, count2{};
        for (auto& w : word) {
            if (checkIsY(w)) {
                ++map1[w];
                ++map2[w];
            } else {
                ++count1;
                ++count2;
            }
            while (map1.size() == 5 && count1 >= k) {
                auto& lW = word[left1];
                if (checkIsY(lW)) {
                    --map1[lW];
                    if (map1[lW] == 0) {
                        map1.erase(lW);
                    }
                } else {
                    --count1;
                }
                ++left1;
            }
            while (map2.size() == 5 && count2 > k) {
                auto& lW = word[left2];
                if (checkIsY(lW)) {
                    --map2[lW];
                    if (map2[lW] == 0) {
                        map2.erase(lW);
                    }
                } else {
                    --count2;
                }
                ++left2;
            }
            ans += static_cast<std::size_t>(left1 - left2);
        }
        return ans;
    }
};

Solution sl;

void test01() {
    std::string word = "aeioqq";
    int k = 1;
    auto r = sl.countOfSubstrings(word, k);
    bool res = r == 0;
    assert(res);
}

void test02() {
    std::string word = "aeiou";
    int k = 0;
    auto r = sl.countOfSubstrings(word, k);
    bool res = r == 1;
    assert(res);
}

void test03() {
    std::string word = "ieaouqqieaouqq";
    int k = 1;
    auto r = sl.countOfSubstrings(word, k);
    std::cout << "line: " << __LINE__ << ", ans: " << r << '\n';
    bool res = r == 3;
    assert(res);
}
int main() {
    test01();
    test02();
    test03();
}