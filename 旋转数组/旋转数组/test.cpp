#define  _CRT_SECURE_NO_WARNINGS    1	
#include<iostream>
#include<vector>

using namespace std;
class Solution {
public:
    void reservice(vector<int>& nums, int left, int right)
    {
        while (left < right)
        {
            swap(nums[left], nums[right]);
            left++;
            right--;
        }
    }
    void rotate(vector<int>& nums, int k) {
        int length = nums.size();
        k = k % length;
        reservice(nums, 0, length-1);
        reservice(nums, 0, k - 1);
        reservice(nums, k, length - 1);
    }
};