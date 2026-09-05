#define  _CRT_SECURE_NO_WARNINGS    1	
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int, int> map;

        for (int i = 0; i < nums.size(); i++) {
            // 如果找到了，说明重复
            if (map.find(nums[i]) != map.end()) {
                return true;
            }
            // 没找到，插入记录
            map[nums[i]] = 1;
        }
        return false;
    }
};

//更推荐
//#include<unordered_set>
//class Solution {
//public:
//    bool containsDuplicate(vector<int>& nums) {
//        unordered_set<int> set;
//
//        for (int num : nums) {
//            // 如果插入失败（元素已存在），说明重复
//            if (!set.insert(num).second) {
//                return true;
//            }
//        }
//        return false;
//    }
//};