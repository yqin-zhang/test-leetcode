#define  _CRT_SECURE_NO_WARNINGS    1	
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
//排序+双指针
//nlogn
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target)
    {
        vector<pair<int, int>> arr;  // 存储 {值, 原始索引}
        for (int i = 0; i < nums.size(); i++) {
            arr.push_back({ nums[i], i });
        }
        int cur = 0;
        int ptr = nums.size() - 1;
        sort(arr.begin(), arr.end());
        while (cur < ptr)
        {
            int temp = arr[cur].first + arr[ptr].first;
            if (temp == target)
            {
                return { arr[cur].second,arr[ptr].second };
            }
            else if (temp < target)
            {
                cur++;
            }
            else
            {
                ptr--;
            }
        }
        return {};
    }
};
#include<unordered_map>
//哈希表
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> map;//{值，索引}
        for (int i = 0; i < nums.size(); i++)
        {
            //变查边找
            int temp = target - nums[i];
            //找到就返回
            if (map.find(temp) != map.end())
            {
                return { map[temp],i };
            }
            //未找到存索引
            map[nums[i]] = i;
        }
    }
};
int main()
{

    return 0;
}