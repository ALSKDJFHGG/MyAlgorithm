#include <cassert>
#include <vector>
using namespace std;
/**
leetcode
704. 二分查找
*/
class Solution {

    int lower_binary(vector<int>& nums, int target) {
        int left{}, right{(int)nums.size() - 1};
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return left;
    }

public:
    int search(vector<int>& nums, int target) {
        int res = lower_binary(nums, target);
        return res < nums.size() && nums[res] == target ? res : -1;
    }
};

Solution sl;

void test01() {
    vector<int> nums = {-1,0,3,5,9,12};
    int target = 9;
    auto r = sl.search(nums, target);
    bool res = r == 4;
    assert(res);
}

void test02() {
    vector<int> nums = {-1,0,3,5,9,12};
    int target = 2;
    auto r = sl.search(nums, target);
    bool res = r == -1;
    assert(res);
}
int main() {
    test01();
    test02();
}