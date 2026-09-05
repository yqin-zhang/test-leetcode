#define  _CRT_SECURE_NO_WARNINGS    1	
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        return nums[nums.size() / 2];
        //int mid = 0;
        //int cur = mid + 2;
        //while (cur < nums.size())
        //{
        //    mid++;
        //    cur += 2;
        //}
        //return nums[mid];
    }
};